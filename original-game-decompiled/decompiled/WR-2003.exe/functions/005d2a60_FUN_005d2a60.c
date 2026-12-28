
/* ==== FUN_005d2a60 @ 005d2a60 ==== 
 * signature: undefined FUN_005d2a60(void)
 * body: 005d2a60-005d2aaa
 */

void __thiscall FUN_005d2a60(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(short *)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)(param_2 + 8);
    do {
      puVar1[3] = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar1[4] = 0;
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 7;
    } while (iVar2 < *(short *)(param_1 + 0x14));
  }
  return;
}


