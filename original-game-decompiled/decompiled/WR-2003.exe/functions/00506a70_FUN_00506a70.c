
/* ==== FUN_00506a70 @ 00506a70 ==== 
 * signature: undefined FUN_00506a70(void)
 * body: 00506a70-00506b0a
 */

void __fastcall FUN_00506a70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 **ppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00506b80();
  uVar8 = extraout_ECX;
  FUN_004b23a0(0);
  uVar7 = 0;
  uVar4 = FUN_004a8f30(0,uVar8);
  ppuVar6 = &local_4;
  FUN_0040f4b0(ppuVar6,uVar4);
  piVar5 = (int *)FUN_004b00e0(ppuVar6,uVar4,uVar7,uVar8);
  if (*piVar5 != 0) {
    piVar1 = (int *)(*piVar5 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  param_1[2] = *piVar5;
  if (local_4 != (undefined4 *)0x0) {
    iVar3 = local_4[1];
    local_4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  param_1[4] = 0x3f800000;
  param_1[5] = 0;
  return;
}


