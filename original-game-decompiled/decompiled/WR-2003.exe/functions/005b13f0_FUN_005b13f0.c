
/* ==== FUN_005b13f0 @ 005b13f0 ==== 
 * signature: undefined FUN_005b13f0(void)
 * body: 005b13f0-005b143d
 */

/* WARNING: Removing unreachable block (ram,0x005b140b) */

void FUN_005b13f0(ushort param_1,ushort *param_2,short *param_3,short *param_4)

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


