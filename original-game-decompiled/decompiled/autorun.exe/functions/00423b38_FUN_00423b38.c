
/* ==== FUN_00423b38 @ 00423b38 ==== 
 * signature: undefined4 __register FUN_00423b38(int param_1)
 * body: 00423b38-00423b66
 */

undefined4 FUN_00423b38(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fbdc(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(char *)(iVar2 + 0x6a) == *(char *)(*(int *)(param_1 + 0x18) + 0x47)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


