#!/usr/bin/env python3
"""server.py <dir with lang-*.bin> <port> [mode] (round L2): a local stand-in for GitHub's releases/tags/v<version> answer, for the
language pack download in Vita3K (SOTC_UP1_TEST="langurl=http://127.0.0.1:<port>/release"). Never contacts GitHub.
  /release          the release JSON: one asset per lang-*.bin with its size, "digest": "sha256:<hex>" and its download URL
  /lang-<code>.bin  the file
mode: ok (default); badsha (every digest wrong: the download must be refused and the partial file deleted); 404 (no release);
slow (the file sent in 64 KB pieces, 0.25 s apart, so the progress can be seen); cut (a third
of the file, then the connection closed). One line a request on stdout."""
import hashlib
import http.server
import json
import os
import sys
import time

D, PORT = sys.argv[1], int(sys.argv[2])
MODE = sys.argv[3] if len(sys.argv) > 3 else 'ok'


class H(http.server.BaseHTTPRequestHandler):
    def log_message(self, *a):
        pass

    def send(self, code, body, ctype):
        self.send_response(code)
        self.send_header('Content-Type', ctype)
        self.send_header('Content-Length', str(len(body)))
        self.end_headers()
        if MODE == 'cut' and ctype == 'application/octet-stream':
            # the connection dropped at a third of the file (the Content-Length promised all of it)
            self.wfile.write(body[:len(body) // 3]); self.wfile.flush(); time.sleep(0.5)
            self.close_connection = True
            return
        if MODE == 'slow' and ctype == 'application/octet-stream':
            for i in range(0, len(body), 65536):
                self.wfile.write(body[i:i + 65536]); self.wfile.flush(); time.sleep(0.25)
        else:
            self.wfile.write(body)

    def do_GET(self):
        print('%s GET %s' % (time.strftime('%H:%M:%S'), self.path), flush=True)
        if self.path.startswith('/release'):
            if MODE == '404':
                return self.send(404, b'{"message": "Not Found"}', 'application/json')
            assets = []
            for fn in sorted(os.listdir(D)):
                if fn.startswith('lang-') and fn.endswith('.bin'):
                    b = open(os.path.join(D, fn), 'rb').read()
                    h = hashlib.sha256(b).hexdigest()
                    if MODE == 'badsha':
                        h = '0' * 64
                    assets.append(dict(name=fn, size=len(b), digest='sha256:' + h,
                                       browser_download_url='http://127.0.0.1:%d/%s' % (PORT, fn)))
            return self.send(200, json.dumps(dict(tag_name='v0.4.0', assets=assets)).encode(), 'application/json')
        fn = os.path.basename(self.path)
        p = os.path.join(D, fn)
        if fn.startswith('lang-') and os.path.isfile(p):
            return self.send(200, open(p, 'rb').read(), 'application/octet-stream')
        self.send(404, b'not here', 'text/plain')


http.server.ThreadingHTTPServer(('127.0.0.1', PORT), H).serve_forever()
