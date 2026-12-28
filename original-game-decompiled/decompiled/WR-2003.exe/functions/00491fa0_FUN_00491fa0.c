
/* ==== FUN_00491fa0 @ 00491fa0 ==== 
 * signature: undefined FUN_00491fa0(void)
 * body: 00491fa0-00491fb8
 */

void __fastcall FUN_00491fa0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x730);
  iVar2 = 4;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


