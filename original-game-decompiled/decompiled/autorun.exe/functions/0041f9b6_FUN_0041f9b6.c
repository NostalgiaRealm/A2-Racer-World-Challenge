
/* ==== FUN_0041f9b6 @ 0041f9b6 ==== 
 * signature: undefined4 __register FUN_0041f9b6(int param_1)
 * body: 0041f9b6-0041f9b7
 */

undefined4 FUN_0041f9b6(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fb64(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0xb4))();
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (cVar1 == *(char *)(iVar2 + 0x58)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


