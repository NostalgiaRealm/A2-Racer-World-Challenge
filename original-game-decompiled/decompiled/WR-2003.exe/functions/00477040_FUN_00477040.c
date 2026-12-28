
/* ==== FUN_00477040 @ 00477040 ==== 
 * signature: undefined FUN_00477040(void)
 * body: 00477040-0047707c
 */

int FUN_00477040(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_00478090(param_1);
    }
    FUN_004780a0();
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}


