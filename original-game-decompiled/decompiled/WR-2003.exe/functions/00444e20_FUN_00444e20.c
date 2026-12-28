
/* ==== FUN_00444e20 @ 00444e20 ==== 
 * signature: undefined FUN_00444e20(void)
 * body: 00444e20-00444eb6
 */

void __thiscall
FUN_00444e20(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[2] = param_7;
  if (param_6 == 0) {
    param_1[0x35] = 0;
    param_1[0x41] = 0;
  }
  else {
    puVar2 = param_1 + 0x35;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    param_1[0x41] = 0;
    param_1[0x42] = 0;
    param_1[0x43] = 0;
  }
  if (param_2 != 0) {
    FUN_00444710(param_4,param_2,param_1 + 3,param_1 + 0x1d,0x3f800000);
  }
  if (param_3 != 0) {
    FUN_00444710(param_4,param_3,param_1 + 0xf,param_1 + 0x29,0xbf800000);
  }
  return;
}


