
/* ==== FUN_0048d100 @ 0048d100 ==== 
 * signature: undefined FUN_0048d100(void)
 * body: 0048d100-0048d19d
 */

void FUN_0048d100(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10 [4];
  
  FUN_005f9210();
  puVar1 = local_10;
  iVar2 = 2;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  local_10[0] = 0x3f800000;
  local_10[1] = 0x3f800000;
  if ((param_1 < 2) || (param_2 == (undefined4 *)0x0)) {
    param_1 = 2;
    param_2 = local_10;
  }
  if (0 < param_1) {
    do {
      FUN_005f9250(*param_2,param_2[1]);
      param_2 = param_2 + 2;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_005f9000();
  FUN_005f8ed0(0,0x3f800000,0,0x3f800000,1,1);
  return;
}


