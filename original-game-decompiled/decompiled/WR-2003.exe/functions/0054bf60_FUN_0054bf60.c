
/* ==== FUN_0054bf60 @ 0054bf60 ==== 
 * signature: undefined FUN_0054bf60(void)
 * body: 0054bf60-0054bf69
 */

void __fastcall FUN_0054bf60(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x1b];
  }
  FUN_004a07e0(iVar1,0);
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  FUN_004a5420(0);
  if (param_1[0x9b] != 0) {
    FUN_004b1b70();
  }
  *(undefined1 *)(param_1 + 0x9a) = 0;
  param_1[0xa6] = -1;
  (**(code **)(*param_1 + 0x5c))();
  FUN_004a0b50(0);
  return;
}


