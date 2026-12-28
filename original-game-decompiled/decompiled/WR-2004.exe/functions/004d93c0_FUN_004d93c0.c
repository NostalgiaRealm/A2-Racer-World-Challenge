
/* ==== FUN_004d93c0 @ 004d93c0 ==== 
 * signature: undefined FUN_004d93c0(void)
 * body: 004d93c0-004d9477
 */

void __thiscall FUN_004d93c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_004e43e0(param_2);
  iVar3 = FUN_00552c91(param_2,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_0060d9e4;
    uVar5 = 0;
    if (iVar3 != 0) {
      FUN_00479c40();
      uVar5 = *(undefined4 *)(iVar3 + 4);
    }
    FUN_0041b5b0(uVar5);
    puVar4[3] = param_1;
    *puVar4 = &PTR_FUN_0060d9d8;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x20) = puVar4;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004e44a0();
    return;
  }
  return;
}


