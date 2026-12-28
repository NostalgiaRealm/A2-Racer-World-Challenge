
/* ==== FUN_00502320 @ 00502320 ==== 
 * signature: undefined FUN_00502320(void)
 * body: 00502320-005023e0
 */

void __fastcall FUN_00502320(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  float10 fVar6;
  undefined4 **ppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_005023f0();
  uVar9 = extraout_ECX;
  FUN_004af780(0);
  uVar8 = 0;
  uVar4 = FUN_004a6880(0,uVar9);
  ppuVar7 = &local_4;
  FUN_0040f290(ppuVar7,uVar4);
  piVar5 = (int *)FUN_004ad5a0(ppuVar7,uVar4,uVar8,uVar9);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 0xffffffff;
    (**(code **)*puVar2)(1);
  }
  param_1[2] = *piVar5;
  if (local_4 != (undefined4 *)0x0) {
    iVar3 = local_4[1];
    local_4[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  if (param_1[2] != 0) {
    fVar6 = (float10)FUN_00502260();
    param_1[3] = (float)fVar6;
    FUN_00502230((float)(fVar6 * (float10)0.45),0x3e4ccccd);
    FUN_004aedb0(0);
  }
  return;
}


