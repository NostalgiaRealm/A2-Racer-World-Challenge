
/* ==== FUN_00489a70 @ 00489a70 ==== 
 * signature: undefined FUN_00489a70(void)
 * body: 00489a70-00489acb
 */

undefined4 FUN_00489a70(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_00489990(param_1,0);
  iVar3 = FUN_004799e0(0x18);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00596b90(*param_2 + 6);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  FUN_00588b00(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return uVar2;
}


