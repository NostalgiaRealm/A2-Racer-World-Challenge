
/* ==== FUN_0051e0b9 @ 0051e0b9 ==== 
 * signature: undefined FUN_0051e0b9(void)
 * body: 0051e0b9-0051e23e
 */

void FUN_0051e0b9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [48];
  int *local_18;
  undefined1 local_14 [8];
  undefined1 local_c;
  
  FUN_00487da0();
  FUN_00477f50(PTR_DAT_0064ad90);
  FUN_00477f50(param_1);
  puVar6 = local_4c;
  puVar5 = local_50;
  puVar4 = local_14;
  thunk_FUN_004825b0(puVar4,puVar5,puVar6);
  FUN_00482570(puVar4,puVar5,puVar6);
  FUN_004780a0();
  FUN_004780a0();
  FUN_00477f20();
  local_c = FUN_004880d0(local_14,local_48,0);
  piVar1 = (int *)FUN_00404790(param_2);
  uVar2 = (**(code **)(*piVar1 + 0x50))();
  FUN_004fbce0(uVar2);
  FUN_0053d5f0();
  local_18 = (int *)FUN_0048b1f0();
  if (local_18 != (int *)0x0) {
    uVar2 = FUN_0053d5f0();
    (**(code **)(*local_18 + 0xa0))(local_54,uVar2);
    FUN_004fbcc0();
  }
  piVar1 = (int *)FUN_00404790(param_3,&DAT_00666f00);
  (**(code **)(*piVar1 + 0x50))();
  uVar2 = FUN_005389a0(param_3);
  FUN_0041b670(uVar2);
  uVar2 = FUN_0053d5f0(0);
  piVar1 = (int *)FUN_004e1fc0(uVar2);
  (**(code **)(*piVar1 + 0x9c))();
  uVar3 = 1;
  uVar2 = 0xbf800000;
  FUN_004e1fc0(0xbf800000,1);
  FUN_0056bf90(uVar2,uVar3);
  FUN_004e1fc0();
  FUN_0056c210();
  FUN_004e1fc0();
  FUN_0056c5a0();
  FUN_0041b690();
  FUN_004fbcc0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_00487ea0();
  return;
}


