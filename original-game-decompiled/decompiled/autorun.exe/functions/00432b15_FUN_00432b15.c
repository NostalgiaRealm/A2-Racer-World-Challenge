
/* ==== FUN_00432b15 @ 00432b15 ==== 
 * signature: undefined4 __register FUN_00432b15(int param_1)
 * body: 00432b15-00432b17
 */

undefined4 FUN_00432b15(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fbdc(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(char *)(iVar2 + 0x6a) == *(char *)(*(int *)(param_1 + 0x18) + 0x32)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


