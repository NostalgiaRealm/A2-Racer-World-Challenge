
/* ==== FUN_005467c0 @ 005467c0 ==== 
 * signature: undefined FUN_005467c0(void)
 * body: 005467c0-00546822
 */

void __fastcall FUN_005467c0(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[2] >> 3 & 1) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[0x1b];
  }
  FUN_0049e4c0(iVar1,0);
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
  FUN_004a2f60(0);
  if (param_1[0x9b] != 0) {
    FUN_004aefc0();
  }
  *(undefined1 *)(param_1 + 0x9a) = 0;
  param_1[0xa6] = -1;
  (**(code **)(*param_1 + 0x5c))();
  FUN_0049e830(0);
  return;
}


