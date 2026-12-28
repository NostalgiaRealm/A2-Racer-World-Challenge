
/* ==== FUN_004c47a0 @ 004c47a0 ==== 
 * signature: undefined FUN_004c47a0(void)
 * body: 004c47a0-004c4919
 */

undefined4 * __thiscall
FUN_004c47a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  FUN_004d6e30(param_2,param_3,param_4);
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x33] = &PTR_FUN_0061904c;
  param_1[0x36] = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0x40200000;
  param_1[0x3b] = 0x41a00000;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  iVar1 = FUN_00559d5a();
  param_1[0x3f] = 0xbf800000;
  param_1[0x3e] = (float)(iVar1 % 10000) * 0.0001;
  param_1[0x41] = 1;
  param_1[0x40] = 0;
  param_1[0x42] = 2;
  *(undefined1 *)(param_1 + 0x43) = 1;
  param_1[0x44] = 0x3e800000;
  param_1[0x45] = 0x42055556;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x47] = 0xbf800000;
  param_1[0x48] = 0x3f800000;
  uVar2 = *(uint *)(param_4 + 0xc) & 0x80000001;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  param_1[0x4a] = (float)(int)uVar2 * 0.35 + 0.1;
  uVar2 = *(uint *)(param_4 + 0xc) & 0x80000003;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
  }
  param_1[0x4b] = (float)(int)uVar2 * 0.2;
  FUN_00477f50(&DAT_006633a4);
  FUN_00477f50(&DAT_006633a4);
  *param_1 = &PTR_FUN_0061906c;
  return param_1;
}


