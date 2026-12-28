
/* ==== FUN_005e71c0 @ 005e71c0 ==== 
 * signature: undefined FUN_005e71c0(void)
 * body: 005e71c0-005e7234
 */

void FUN_005e71c0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 <= DAT_00667ec8) {
      DAT_00667f04 = DAT_00667f04 + 1;
      puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + param_2 * 4) * 4);
      *param_1 = *puVar1;
      *puVar1 = param_1;
      return;
    }
    DAT_00667f08 = DAT_00667f08 + 1;
    DAT_00667f10 = DAT_00667f10 - param_2;
    FUN_00423dd0(param_1);
    if (4 < DAT_00667ef0) {
      FUN_00424060(s_qh_memfree_long___d_bytes_at__p_0065a068,param_2,0);
    }
  }
  return;
}


