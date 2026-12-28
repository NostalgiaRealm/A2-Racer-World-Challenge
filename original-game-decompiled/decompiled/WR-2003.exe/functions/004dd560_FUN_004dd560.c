
/* ==== FUN_004dd560 @ 004dd560 ==== 
 * signature: undefined FUN_004dd560(void)
 * body: 004dd560-004dd615
 */

void __thiscall FUN_004dd560(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_004e8980(param_2);
  iVar3 = FUN_005587e1(param_2,0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicle::RTTI_Type_Descriptor,0);
  puVar4 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00405620();
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_006199e4;
    uVar5 = 0;
    if (iVar3 != 0) {
      FUN_0047bdb0();
      uVar5 = *(undefined4 *)(iVar3 + 4);
    }
    FUN_0041b670(uVar5);
    puVar4[3] = param_1;
    *puVar4 = &PTR_FUN_006199d8;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(param_1 + 0x20) = puVar4;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_004e8a40(puVar4);
  }
  return;
}


