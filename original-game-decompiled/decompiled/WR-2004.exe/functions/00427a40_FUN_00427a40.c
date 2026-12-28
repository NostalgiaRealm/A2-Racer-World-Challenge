
/* ==== FUN_00427a40 @ 00427a40 ==== 
 * signature: undefined FUN_00427a40(void)
 * body: 00427a40-00427a5b
 */

void __fastcall FUN_00427a40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x74);
    FUN_00427b50(1,1);
  }
  return;
}


