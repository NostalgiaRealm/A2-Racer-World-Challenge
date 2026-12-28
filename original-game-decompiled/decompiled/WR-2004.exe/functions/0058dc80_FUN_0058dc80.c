
/* ==== FUN_0058dc80 @ 0058dc80 ==== 
 * signature: undefined FUN_0058dc80(void)
 * body: 0058dc80-0058dd61
 */

int __fastcall FUN_0058dc80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_4;
  
  iVar3 = thunk_FUN_00479a60(0x24);
  if (iVar3 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_0058da80(*(undefined2 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                           *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  FUN_005affc0(param_1,local_4);
  puVar4 = (undefined4 *)FUN_004799e0(0x3c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    *puVar4 = &PTR_FUN_0060cca4;
    puVar4[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    piVar7 = puVar4 + 2;
    piVar6 = piVar7;
    for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    *puVar4 = &PTR_FUN_00612844;
    iVar3 = iVar3 - (int)puVar4;
    iVar5 = 0xd;
    do {
      iVar1 = *(int *)(iVar3 + (int)piVar7);
      if (iVar1 != 0) {
        piVar6 = (int *)(iVar1 + 4);
        *piVar6 = *piVar6 + 1;
      }
      puVar2 = (undefined4 *)*piVar7;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = puVar2 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
      *piVar7 = *(int *)(iVar3 + (int)piVar7);
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar2 = *(undefined4 **)(local_4 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar7 = puVar2 + 1;
    *piVar7 = *piVar7 + -1;
    if (*piVar7 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(local_4 + 8) = puVar4;
  return local_4;
}


