
/* ==== FUN_004329f0 @ 004329f0 ==== 
 * signature: undefined4 __register FUN_004329f0(int param_1)
 * body: 004329f0-00432a1e
 */

undefined4 FUN_004329f0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0042fb64(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00402ef0(*(int **)(param_1 + 0x10),(int)&PTR_FUN_0042f4d8);
    if (*(char *)(iVar2 + 0x58) == *(char *)(*(int *)(param_1 + 0x18) + 0x2c)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


