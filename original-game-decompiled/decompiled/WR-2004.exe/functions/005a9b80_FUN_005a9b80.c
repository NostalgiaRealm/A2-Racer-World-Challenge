
/* ==== FUN_005a9b80 @ 005a9b80 ==== 
 * signature: undefined FUN_005a9b80(void)
 * body: 005a9b80-005a9bca
 */

/* WARNING: Removing unreachable block (ram,0x005a9b98) */

void FUN_005a9b80(ushort param_1,ushort *param_2,short *param_3,short *param_4)

{
  *param_2 = param_1;
  if ((param_1 & 1) != 0) {
    *param_3 = param_1 + 2;
    *param_4 = param_1 + 1;
    return;
  }
  *param_3 = param_1 + 1;
  *param_4 = param_1 + 2;
  return;
}


