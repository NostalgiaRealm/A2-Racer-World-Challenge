
/* ==== FUN_0051d32b @ 0051d32b ==== 
 * signature: undefined FUN_0051d32b(void)
 * body: 0051d32b-0051d5a7
 */

void __thiscall FUN_0051d32b(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8;
  
  cVar1 = FUN_0053dc20();
  if (cVar1 != '\0') {
    FUN_00477f50(PTR_DAT_0064ad90);
    puVar6 = local_14;
    puVar4 = local_c;
    thunk_FUN_004825b0(puVar4,param_2,puVar6);
    FUN_00482570(puVar4,param_2,puVar6);
    FUN_004780a0();
    FUN_00477f20();
    local_8 = FUN_004880d0(local_c,local_10,0);
    (**(code **)(*param_1 + 0x2c))(param_1 + 0xb);
    uVar5 = 0;
    uVar2 = FUN_00404790(0);
    FUN_0051d0ae(uVar2,uVar5);
    FUN_0053d4f0();
    FUN_00474a80();
    (**(code **)(*param_1 + 0x28))();
    iVar3 = FUN_00423d90(0x18);
    if (iVar3 == 0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_0046ca30(param_1,FUN_0051cf85,0);
    }
    FUN_0053d4f0(local_58);
    FUN_00538a80(local_58);
    iVar3 = FUN_00423d90(0x18);
    if (iVar3 == 0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_0046ca30(param_1,FUN_0051cfe8,0);
    }
    FUN_0053d4f0(local_5c);
    FUN_00538a00(local_5c);
    iVar3 = FUN_00423d90(0x18);
    if (iVar3 == 0) {
      local_60 = 0;
    }
    else {
      local_60 = FUN_0046ca30(param_1,FUN_0051d04b,0);
    }
    FUN_0053d4f0(local_60);
    FUN_00538ac0(local_60);
    iVar3 = FUN_00423d90(0x18);
    if (iVar3 == 0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_0046ca30(param_1,FUN_0051d076,0);
    }
    FUN_0053d4f0(local_64);
    FUN_00538a40(local_64);
    iVar3 = FUN_00423d90(0x18);
    if (iVar3 == 0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_0046ca30(param_1,FUN_0053f210,0);
    }
    FUN_0053d4f0(local_68);
    FUN_00538b00(local_68);
    FUN_004780a0();
    FUN_004780a0();
  }
  return;
}


