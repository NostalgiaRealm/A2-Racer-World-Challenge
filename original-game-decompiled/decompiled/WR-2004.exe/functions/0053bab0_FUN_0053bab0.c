
/* ==== FUN_0053bab0 @ 0053bab0 ==== 
 * signature: undefined FUN_0053bab0(void)
 * body: 0053bab0-0053bb92
 */

undefined4 * __thiscall
FUN_0053bab0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  FUN_004d2f20(param_2,param_3,param_4);
  param_1[0x32] = 0;
  FUN_0053b8f0();
  uVar1 = (undefined1)extraout_EDX;
  *(undefined1 *)(param_1 + 0x3a) = uVar1;
  param_1[0x3b] = extraout_EDX;
  param_1[0x3c] = extraout_EDX;
  param_1[0x3d] = extraout_EDX;
  param_1[0x3e] = extraout_EDX;
  *(undefined1 *)(param_1 + 0x3f) = uVar1;
  param_1[0x40] = extraout_EDX;
  param_1[0x41] = extraout_EDX;
  param_1[0x42] = extraout_EDX;
  param_1[0x43] = extraout_EDX;
  *(undefined1 *)(param_1 + 0x44) = uVar1;
  param_1[0x45] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x46) = uVar1;
  *(undefined1 *)((int)param_1 + 0x119) = uVar1;
  param_1[0x47] = extraout_EDX;
  FUN_0053b9e0();
  uVar1 = (undefined1)extraout_EDX_00;
  *(undefined1 *)(param_1 + 0x57) = uVar1;
  *(undefined1 *)((int)param_1 + 0x15d) = uVar1;
  *(undefined1 *)((int)param_1 + 0x15e) = uVar1;
  param_1[0x58] = extraout_EDX_00;
  param_1[0x59] = extraout_EDX_00;
  param_1[0x5a] = extraout_EDX_00;
  param_1[0x5b] = extraout_EDX_00;
  *(undefined1 *)(param_1 + 0x5c) = 1;
  *(undefined1 *)((int)param_1 + 0x171) = uVar1;
  *param_1 = &PTR_FUN_0061072c;
  FUN_0053b940();
  return param_1;
}


