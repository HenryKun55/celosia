# ldmap_extra.py (round NB37): ldmap.py's entries for decomp_quat.cpp -> quat_helpers.cpp (namespace decomp_quat kept) and
# decomp_skeleton.cpp -> motion_matrix.cpp. Read by ldmap.py when LDMAP_EXTRA names this file.
Q = 'decomp_quat::'
MAP.update({
    Q + 'atanfN': Q + 'atanf', Q + 'atan2N': Q + 'atan2',
    Q + 'atan2ExactSw': Q + 'atan2Exact', Q + 'atan2ExactD1': Q + 'atan2Exact', Q + 'd2q::atan2ExactD1Core': None,
    Q + 'axisRotate': Q + 'axisRotate', Q + 'axisRotateSw': Q + 'axisRotate', Q + 'axisRotateD1': Q + 'axisRotate',
    Q + 'd1q::axisRotateD1Core': Q + 'd1q::axisRotateD1Core',
    Q + 'diffQuatN': Q + 'diffQuat', Q + 'diffQuatSw': Q + 'diffQuat', Q + 'diffQuatD1': Q + 'diffQuat', Q + 'd2q::diffQuatD1Core': None,
    Q + 'axisDirZY': Q + 'axisDirZY', Q + 'axisDirZYSw': Q + 'axisDirZY', Q + 'axisDirZYD1': Q + 'axisDirZY', Q + 'd1q::axisDirZYD1Core': None,
    Q + 'eulerYXZ': Q + 'eulerYXZ', Q + 'eulerYXZSw': Q + 'eulerYXZ', Q + 'eulerYXZD1': Q + 'eulerYXZ',
    Q + 'e136::run': Q + 'eulerAngles', Q + 'd1q::eulerYXZD1Core': Q + 'd1q::eulerYXZD1Core',
    Q + 'invMatrix': Q + 'invMatrix', Q + 'invMatrixN': Q + 'invMatrix', Q + 'invMatrixSw': Q + 'invMatrix', Q + 'invMatrixD1': Q + 'invMatrix',
    Q + 'd1x::invMatrixD1Core': Q + 'invMatrix',
    Q + 'axisDirZYExactN': Q + 'axisDirZYExact', Q + 'axisDirZYExactSw': Q + 'axisDirZYExact', Q + 'axisDirZYExactD1': Q + 'axisDirZYExact',
    Q + 'd1x::axisDirZYExactD1Core': Q + 'axisDirZYExact',
    Q + 'd1x::xDiffQuat': Q + 'diffExact', Q + 'd1x::xRotateByConj': Q + 'rotateByConj', Q + 'd1x::xQuatRows': None,
    Q + 'd1x::xAtanf': Q + 'atanfOf<decomp_quat::Raw>', Q + 'd1x::xAtan2': Q + 'atan2Of<decomp_quat::Raw>',
    'decomp_skeleton::motionMatrixD3': 'motion_matrix::getMotionMatrix',
    'decomp_skeleton::regularizeMatAry': None, 'decomp_skeleton::d3MotionMatrixCore': 'motion_matrix::pose',
})
