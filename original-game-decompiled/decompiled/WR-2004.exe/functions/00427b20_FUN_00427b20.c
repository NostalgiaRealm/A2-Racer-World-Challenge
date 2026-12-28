
/* ==== FUN_00427b20 @ 00427b20 ==== 
 * signature: undefined FUN_00427b20(void)
 * body: 00427b20-00427b43
 */

void __fastcall FUN_00427b20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x74);
    FUN_00428cf0(iVar2);
    iVar2 = iVar1;
  }
  return;
}


