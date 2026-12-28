
/* ==== FUN_00594900 @ 00594900 ==== 
 * signature: undefined FUN_00594900(void)
 * body: 00594900-005949e5
 */

int __fastcall FUN_00594900(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_4;
  
  iVar2 = FUN_00423d90(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005946e0(*(undefined2 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  FUN_005ba970(param_1,iVar2);
  puVar3 = (undefined4 *)FUN_0047bb40(0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    iVar5 = *(int *)(param_1 + 8);
    *puVar3 = &PTR_FUN_00618cb0;
    puVar3[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    piVar7 = puVar3 + 2;
    piVar6 = piVar7;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = 0;
      piVar6 = piVar6 + 1;
    }
    *puVar3 = &PTR_FUN_0061e764;
    iVar5 = iVar5 - (int)puVar3;
    local_4 = 0xd;
    do {
      iVar4 = *(int *)(iVar5 + (int)piVar7);
      if (iVar4 != 0) {
        piVar6 = (int *)(iVar4 + 4);
        *piVar6 = *piVar6 + 1;
      }
      puVar1 = (undefined4 *)*piVar7;
      if (puVar1 != (undefined4 *)0x0) {
        piVar6 = puVar1 + 1;
        *piVar6 = *piVar6 + -1;
        if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
          (**(code **)*puVar1)(1);
        }
      }
      *piVar7 = *(int *)(iVar5 + (int)piVar7);
      piVar7 = piVar7 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar1 = *(undefined4 **)(iVar2 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    piVar7 = puVar1 + 1;
    *piVar7 = *piVar7 + -1;
    if ((*piVar7 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 **)(iVar2 + 8) = puVar3;
  return iVar2;
}


