
/* ==== FUN_00432ab4 @ 00432ab4 ==== 
 * signature: undefined4 __register FUN_00432ab4(int param_1)
 * body: 00432ab4-00432ae2
 */

undefined4 FUN_00432ab4(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fbb4(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(int *)(iVar2 + 100) == *(int *)(*(int *)(param_1 + 0x18) + 0x34)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 100) >> 8),1);
    }
  }
  return 0;
}


