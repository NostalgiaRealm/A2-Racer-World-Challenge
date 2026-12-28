
/* ==== FUN_0043c16f @ 0043c16f ==== 
 * signature: undefined4 __register FUN_0043c16f(int param_1)
 * body: 0043c16f-0043c18e
 */

undefined4 FUN_0043c16f(int param_1)

{
  bool in_ZF;
  
  if (((in_ZF) && (*(int *)(*(int *)(param_1 + 0x1f0) + 0x10) == 0)) &&
     (param_1 = *(int *)(param_1 + 500), *(int *)(param_1 + 0x10) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


