
/* ==== FUN_0049d4b0 @ 0049d4b0 ==== 
 * signature: undefined FUN_0049d4b0(void)
 * body: 0049d4b0-0049d54c
 */

void __thiscall FUN_0049d4b0(undefined4 *param_1,int param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[3] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[4] = DAT_00658938;
  param_1[5] = DAT_0065893c;
  param_1[6] = DAT_00658940;
  param_1[7] = DAT_0065892c;
  param_1[8] = DAT_00658930;
  param_1[9] = DAT_00658934;
  param_1[10] = 0;
  param_1[0xb] = DAT_00658938;
  param_1[0xc] = DAT_0065893c;
  param_1[0xd] = DAT_00658940;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_0060c2bc;
  if (*(char *)(param_1 + 2) != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[2] = param_1[2] | 0x100;
  }
  param_1[2] = param_1[2] | 0x300;
  return;
}


