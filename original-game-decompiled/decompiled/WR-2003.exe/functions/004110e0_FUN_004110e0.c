
/* ==== FUN_004110e0 @ 004110e0 ==== 
 * signature: undefined FUN_004110e0(void)
 * body: 004110e0-004111c3
 */

void __fastcall FUN_004110e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 uVar7;
  undefined4 *puStack_4;
  
  piVar1 = param_1 + 0x18;
  iVar5 = 5;
  piVar4 = piVar1;
  puStack_4 = param_1;
  do {
    puVar2 = (undefined4 *)*piVar4;
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_00477f50(s_Follow_006396f8);
  iVar5 = FUN_00550550(&puStack_4);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  puVar2 = (undefined4 *)*piVar1;
  if (((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)
      ) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(1);
  }
  *piVar1 = iVar5;
  FUN_004780a0();
  FUN_00411270();
  ppuVar6 = &puStack_4;
  uVar7 = 0;
  thunk_FUN_004825b0(ppuVar6,0);
  uVar7 = FUN_00507b80(ppuVar6,uVar7);
  FUN_004114f0(uVar7);
  if (puStack_4 != (undefined4 *)0x0) {
    iVar5 = puStack_4[1];
    puStack_4[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (puStack_4[1] = -1, puStack_4 != (undefined4 *)0x0)) {
      (**(code **)*puStack_4)(1);
    }
  }
  return;
}


