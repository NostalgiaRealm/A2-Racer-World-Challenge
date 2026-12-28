
/* ==== FUN_005cc180 @ 005cc180 ==== 
 * signature: undefined FUN_005cc180(void)
 * body: 005cc180-005cc2e6
 */

void __fastcall FUN_005cc180(int param_1)

{
  undefined1 local_100 [256];
  
  *(undefined4 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0x144) = 1;
  *(undefined4 *)(param_1 + 0x150) = 1;
  *(undefined4 *)(param_1 + 0x11c) = 1;
  *(undefined4 *)(param_1 + 0x140) = 1;
  *(undefined4 *)(param_1 + 0x14c) = 1;
  *(undefined4 *)(param_1 + 0x124) = 1;
  *(undefined4 *)(param_1 + 0x130) = 1;
  if ((*(uint *)(param_1 + 100) & 0x2000000) == 0) {
    if ((*(uint *)(param_1 + 100) & 0x1000000) == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                   s__Creation___Device_does_not_supp_00654ff8);
    }
    else {
      *(undefined4 *)(param_1 + 0x138) = 1;
      *(undefined4 *)(param_1 + 0x15c) = 1;
      *(undefined4 *)(param_1 + 300) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x138) = 2;
    *(undefined4 *)(param_1 + 0x15c) = 2;
    *(undefined4 *)(param_1 + 300) = 2;
  }
  if ((*(uint *)(param_1 + 100) & 0x200) == 0) {
    if ((*(uint *)(param_1 + 100) & 0x100) == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                   s__Creation___Device_does_not_supp_00654ff8);
    }
    else {
      *(undefined4 *)(param_1 + 0x134) = 1;
      *(undefined4 *)(param_1 + 0x158) = 1;
      *(undefined4 *)(param_1 + 0x128) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x134) = 2;
    *(undefined4 *)(param_1 + 0x158) = 2;
    *(undefined4 *)(param_1 + 0x128) = 2;
  }
  if ((*(uint *)(param_1 + 100) & 0x20000) != 0) {
    *(undefined4 *)(param_1 + 0x160) = 2;
    *(undefined4 *)(param_1 + 0x148) = 2;
    *(undefined4 *)(param_1 + 0x13c) = 3;
    *(undefined4 *)(param_1 + 0x154) = 3;
    return;
  }
  if ((*(uint *)(param_1 + 100) & 0x10000) != 0) {
    *(undefined4 *)(param_1 + 0x13c) = 2;
    *(undefined4 *)(param_1 + 0x154) = 2;
    *(undefined4 *)(param_1 + 0x160) = 2;
    *(undefined4 *)(param_1 + 0x148) = 2;
    return;
  }
  *(undefined4 *)(param_1 + 0x13c) = 1;
  *(undefined4 *)(param_1 + 0x154) = 1;
  *(undefined4 *)(param_1 + 0x160) = 1;
  *(undefined4 *)(param_1 + 0x148) = 1;
  return;
}


