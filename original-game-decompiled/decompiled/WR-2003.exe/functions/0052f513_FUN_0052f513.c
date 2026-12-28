
/* ==== FUN_0052f513 @ 0052f513 ==== 
 * signature: undefined FUN_0052f513(void)
 * body: 0052f513-0052f895
 */

undefined4 __thiscall FUN_0052f513(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00477f20();
  if (param_3 < 0x186a1) {
    thunk_FUN_004825b0(param_3);
    FUN_005381e0();
    FUN_0053bdb0();
    uVar1 = FUN_0047c750(param_3);
    FUN_004780e0(uVar1);
  }
  else {
    iVar2 = param_3;
    FUN_00419e10(param_3);
    uVar1 = FUN_0047c750(iVar2);
    FUN_004780e0(uVar1);
    iVar2 = FUN_00539f90();
    if (iVar2 == 0) {
      thunk_FUN_004825b0(param_3);
      FUN_005381e0();
      FUN_0053bdb0();
      uVar1 = FUN_0047c750(param_3);
      FUN_004780e0(uVar1);
    }
  }
  FUN_00477f50(PTR_s__NAME_OF_GAME__0064ae10);
  local_c = FUN_00477730(local_10,0);
  FUN_004780a0();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__NAME_OF_GAME__0064ae10);
    uVar1 = FUN_004778f0(local_1c,local_c + sVar3,uVar1);
    puVar6 = local_20;
    FUN_0053bd70(puVar6,uVar1);
    uVar4 = FUN_00538d80();
    puVar5 = local_18;
    FUN_004778f0(local_14,0,local_c);
    FUN_004779e0(puVar5,uVar4);
    uVar1 = FUN_004779e0(puVar6,uVar1);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(PTR_s__NAME_OF_GAME__0064ae10);
    local_c = FUN_00477730(local_24,0);
    FUN_004780a0();
  }
  FUN_00477f50(PTR_s__SIZE_OF_SAVEGAME__0064ae14);
  local_c = FUN_00477730(local_28,0);
  FUN_004780a0();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__SIZE_OF_SAVEGAME__0064ae14);
    uVar1 = FUN_004778f0(local_38,local_c + sVar3,uVar1);
    puVar6 = local_3c;
    uVar4 = FUN_004774b0(local_30,&DAT_0064c534,
                         ((int)(*(int *)(param_1 + 0xa4) +
                               (*(int *)(param_1 + 0xa4) >> 0x1f & 0x3ffU)) >> 10) + 1,puVar6,uVar1)
    ;
    puVar5 = local_34;
    FUN_004778f0(local_2c,0,local_c);
    FUN_004779e0(puVar5,uVar4);
    uVar1 = FUN_004779e0(puVar6,uVar1);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(PTR_s__SIZE_OF_SAVEGAME__0064ae14);
    local_c = FUN_00477730(local_40,0);
    FUN_004780a0();
  }
  FUN_00477f50(PTR_s__NUMBER_OF_SLOT__0064ae18);
  local_c = FUN_00477730(local_44,0);
  FUN_004780a0();
  while (-1 < local_c) {
    uVar1 = 0xffffffff;
    sVar3 = _strlen(PTR_s__NUMBER_OF_SLOT__0064ae18);
    uVar1 = FUN_004778f0(local_54,local_c + sVar3,uVar1);
    puVar6 = local_58;
    uVar4 = FUN_004774b0(local_4c,&DAT_0064c538,1,puVar6,uVar1);
    puVar5 = local_50;
    FUN_004778f0(local_48,0,local_c);
    FUN_004779e0(puVar5,uVar4);
    uVar1 = FUN_004779e0(puVar6,uVar1);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(PTR_s__NUMBER_OF_SLOT__0064ae18);
    local_c = FUN_00477730(local_5c,0);
    FUN_004780a0();
  }
  FUN_00478090(local_8);
  FUN_004780a0();
  return param_2;
}


