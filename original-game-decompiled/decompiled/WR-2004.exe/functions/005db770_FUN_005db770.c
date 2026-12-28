
/* ==== FUN_005db770 @ 005db770 ==== 
 * signature: undefined FUN_005db770(void)
 * body: 005db770-005db7e4
 */

void FUN_005db770(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 <= DAT_00659810) {
      DAT_0065984c = DAT_0065984c + 1;
      puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + param_2 * 4) * 4);
      *param_1 = *puVar1;
      *puVar1 = param_1;
      return;
    }
    DAT_00659850 = DAT_00659850 + 1;
    DAT_00659858 = DAT_00659858 - param_2;
    thunk_FUN_00479b20(param_1);
    if (4 < DAT_00659838) {
      FUN_004238b0(s_qh_memfree_long___d_bytes_at__p_0064ba80,param_2,0);
    }
  }
  return;
}


