
/* ==== FUN_004f6a30 @ 004f6a30 ==== 
 * signature: undefined FUN_004f6a30(void)
 * body: 004f6a30-004f6a7b
 */

undefined4 FUN_004f6a30(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_00477f50(s_CREATE_00647fc4);
      return param_1;
    }
    if (param_2 == 2) {
      FUN_00477f50(s_DESTROY_00647fd4);
      return param_1;
    }
  }
  FUN_00477f50(&DAT_00647fbc);
  return param_1;
}


