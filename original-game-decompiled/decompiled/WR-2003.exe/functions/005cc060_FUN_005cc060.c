
/* ==== FUN_005cc060 @ 005cc060 ==== 
 * signature: undefined FUN_005cc060(void)
 * body: 005cc060-005cc17c
 */

void __fastcall FUN_005cc060(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_100 [256];
  
  *(undefined4 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0x144) = 1;
  *(undefined4 *)(param_1 + 0x150) = 1;
  *(undefined4 *)(param_1 + 0x11c) = 1;
  *(undefined4 *)(param_1 + 0x140) = 1;
  *(undefined4 *)(param_1 + 0x14c) = 1;
  *(undefined4 *)(param_1 + 0x124) = 1;
  *(undefined4 *)(param_1 + 0x130) = 1;
  if ((*(uint *)(param_1 + 100) & 2) == 0) {
    if ((*(uint *)(param_1 + 100) & 1) == 0) {
      FUN_0061329a(local_100,0xfe,s_NI_D3D_Renderer_WARNING___s_00653b4c,
                   s__Creation___Device_does_not_supp_00654ff8);
    }
    else {
      *(undefined4 *)(param_1 + 0x138) = 1;
      *(undefined4 *)(param_1 + 0x15c) = 1;
      *(undefined4 *)(param_1 + 300) = 1;
      *(undefined4 *)(param_1 + 0x134) = 1;
      *(undefined4 *)(param_1 + 0x158) = 1;
      *(undefined4 *)(param_1 + 0x128) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x138) = 2;
    *(undefined4 *)(param_1 + 0x15c) = 2;
    *(undefined4 *)(param_1 + 300) = 2;
    *(undefined4 *)(param_1 + 0x134) = 2;
    *(undefined4 *)(param_1 + 0x158) = 2;
    *(undefined4 *)(param_1 + 0x128) = 2;
  }
  uVar1 = *(uint *)(param_1 + 100);
  if ((uVar1 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x148) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 2;
  }
  if ((uVar1 & 8) == 0) {
    *(undefined4 *)(param_1 + 0x160) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x160) = 2;
  }
  uVar2 = 3;
  if ((uVar1 & 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x160);
  }
  else {
    *(undefined4 *)(param_1 + 0x154) = 3;
  }
  if ((uVar1 & 0x20) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x160);
  }
  *(undefined4 *)(param_1 + 0x13c) = uVar2;
  return;
}


