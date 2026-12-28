
/* ==== FUN_0043606c @ 0043606c ==== 
 * signature: undefined4 __register FUN_0043606c(int param_1)
 * body: 0043606c-0043607d
 */

undefined4 FUN_0043606c(int param_1)

{
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(int *)(param_1 + 0x3c) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


