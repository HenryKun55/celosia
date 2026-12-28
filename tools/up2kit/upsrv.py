# upsrv.py <vpk> <port> <version>: a local stand-in for GitHub's releases/latest (SOTC_UP1_TEST="url=http://127.0.0.1:<port>/release;auto=1")
import hashlib, http.server, json, sys
b = open(sys.argv[1], 'rb').read(); P = int(sys.argv[2]); V = sys.argv[3]; NOFILE = len(sys.argv) > 4  # a 4th argument: no release.json (404), so the game asks the API's address
class H(http.server.BaseHTTPRequestHandler):
    def log_message(self, *a): print(self.path, flush=True)
    def do_GET(self):
        if NOFILE and self.path.endswith('.json'): self.send_response(404); self.send_header('Content-Length', '0'); self.end_headers(); return
        d = b if self.path.endswith('.vpk') else json.dumps({'tag_name': 'v' + V, 'assets': [{'name': 'celosia.vpk', 'size': len(b), 'digest': 'sha256:' + hashlib.sha256(b).hexdigest(), 'browser_download_url': 'http://127.0.0.1:%d/celosia.vpk' % P}]}).encode()
        self.send_response(200); self.send_header('Content-Length', str(len(d))); self.end_headers(); self.wfile.write(d)
http.server.ThreadingHTTPServer(('127.0.0.1', P), H).serve_forever()
