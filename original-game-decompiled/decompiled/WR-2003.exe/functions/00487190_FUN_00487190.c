
/* ==== FUN_00487190 @ 00487190 ==== 
 * signature: undefined FUN_00487190(void)
 * body: 00487190-00487220
 */

undefined4 * FUN_00487190(undefined4 *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *local_44;
  int local_3c;
  
  FUN_0059c250();
  DAT_006671c0 = 0;
  DAT_00667230._0_1_ = 0;
  cVar2 = FUN_0059cea0(*param_2 + 6);
  if (cVar2 == '\0') {
    *param_1 = 0;
  }
  else {
    puVar3 = (undefined4 *)0x0;
    if ((local_3c != 0) && (puVar3 = (undefined4 *)*local_44, puVar3 != (undefined4 *)0x0)) {
      puVar3[1] = puVar3[1] + 1;
    }
    *param_1 = puVar3;
    if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1, iVar1 == 0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0059c390();
  return param_1;
}


