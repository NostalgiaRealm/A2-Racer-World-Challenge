
/* ==== FUN_0047d910 @ 0047d910 ==== 
 * signature: undefined FUN_0047d910(void)
 * body: 0047d910-0047d992
 */

void __thiscall FUN_0047d910(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  while (iVar4 != 0) {
    if (iVar4 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)param_1[3];
      param_1[4] = iVar4 + -1;
      param_1[3] = piVar2 + 1;
    }
    piVar1 = (int *)param_1[2];
    *piVar2 = *piVar1;
    *piVar1 = (int)piVar2;
    iVar4 = param_1[4];
  }
  if ((param_1[5] != 0) || (iVar4 = param_1[8], iVar4 == 0)) {
    iVar4 = param_1[6];
  }
  puVar3 = (undefined4 *)FUN_0047c7f0(iVar4,param_3);
  *puVar3 = *param_1;
  puVar3[1] = param_3;
  puVar3[2] = param_2;
  *param_1 = puVar3;
  param_1[3] = puVar3 + 3;
  iVar4 = FUN_0047bd10();
  param_1[4] = iVar4 - 0xcU >> 2;
  return;
}


