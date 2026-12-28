
/* ==== FUN_00423ad0 @ 00423ad0 ==== 
 * signature: undefined4 __register FUN_00423ad0(int param_1)
 * body: 00423ad0-00423b02
 */

undefined4 FUN_00423ad0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fb78(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x4c))();
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (cVar1 == *(char *)(iVar2 + 0x59)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


