
/* ==== FUN_0049fb80 @ 0049fb80 ==== 
 * signature: undefined FUN_0049fb80(void)
 * body: 0049fb80-0049fc23
 */

void __thiscall FUN_0049fb80(undefined4 *param_1,int param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[3] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[4] = DAT_00666fb8;
  param_1[5] = DAT_00666fbc;
  param_1[6] = DAT_00666fc0;
  param_1[7] = DAT_00666fa8;
  param_1[8] = DAT_00666fac;
  param_1[9] = DAT_00666fb0;
  param_1[10] = 0;
  param_1[0xb] = DAT_00666fb8;
  param_1[0xc] = DAT_00666fbc;
  param_1[0xd] = DAT_00666fc0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_006182dc;
  if ((char)param_1[2] != '\0') {
    param_1[2] = param_1[2] & 0xffffff00 | 0x100;
  }
  param_1[2] = param_1[2] | 0x300;
  return;
}


