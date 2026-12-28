
/* ==== FUN_005dcf70 @ 005dcf70 ==== 
 * signature: undefined FUN_005dcf70(void)
 * body: 005dcf70-005dcfe4
 */

void FUN_005dcf70(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00667d6c;
  if (DAT_00667d6c == DAT_00667d74) {
    DAT_00667d74 = param_1;
  }
  if (DAT_00667d6c == DAT_00667d70) {
    DAT_00667d70 = param_1;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(DAT_00667d6c + 0x2c);
  *(int *)(param_1 + 0x30) = iVar1;
  if (*(int *)(iVar1 + 0x2c) == 0) {
    DAT_00667d68 = param_1;
  }
  else {
    *(int *)(*(int *)(iVar1 + 0x2c) + 0x30) = param_1;
  }
  *(int *)(iVar1 + 0x2c) = param_1;
  DAT_00667d9c = DAT_00667d9c + 1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_appendfacet__append_f_d_to_fa_00655e60,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  return;
}


