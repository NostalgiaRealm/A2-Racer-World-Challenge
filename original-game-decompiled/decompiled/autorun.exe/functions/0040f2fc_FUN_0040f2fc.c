
/* ==== FUN_0040f2fc @ 0040f2fc ==== 
 * signature: undefined __register FUN_0040f2fc(undefined4 * param_1, int param_2)
 * body: 0040f2fc-0040f335
 */

void FUN_0040f2fc(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    FUN_0040f128(*param_1,(undefined4 *)PTR_PTR_00449c3c,param_2);
  }
  if (param_2 != param_1[3]) {
    FUN_004026e8(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}


