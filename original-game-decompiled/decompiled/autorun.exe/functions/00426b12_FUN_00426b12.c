
/* ==== FUN_00426b12 @ 00426b12 ==== 
 * signature: undefined4 __register FUN_00426b12(int param_1)
 * body: 00426b12-00426b13
 */

undefined4 FUN_00426b12(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fb8c(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(int *)(iVar2 + 0x5c) == *(int *)(*(int *)(param_1 + 0x20) + 0x150)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x5c) >> 8),1);
    }
  }
  return 0;
}


