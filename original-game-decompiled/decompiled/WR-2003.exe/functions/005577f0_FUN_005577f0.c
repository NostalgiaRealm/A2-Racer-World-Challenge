
/* ==== FUN_005577f0 @ 005577f0 ==== 
 * signature: undefined FUN_005577f0(void)
 * body: 005577f0-00557961
 */

undefined4 FUN_005577f0(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  if (param_2 != 0.0) {
    iVar2 = __ftol();
    uVar1 = FUN_005577a0(local_c,iVar2 % 100);
    puVar10 = local_24;
    puVar8 = local_20;
    puVar9 = &DAT_0063a38c;
    iVar2 = __ftol(puVar8,&DAT_0063a38c,puVar10,uVar1);
    uVar3 = FUN_005577a0(local_10,iVar2 % 0x3c);
    puVar7 = local_1c;
    puVar5 = local_18;
    puVar6 = &DAT_0063a38c;
    uVar4 = __ftol(puVar5,&DAT_0063a38c,puVar7,uVar3);
    FUN_005577a0(local_14,uVar4);
    FUN_00477a70(puVar5,puVar6);
    FUN_004779e0(puVar7,uVar3);
    FUN_00477a70(puVar8,puVar9);
    uVar1 = FUN_004779e0(puVar10,uVar1);
  }
  else {
    uVar1 = FUN_00477f50(s__________0063a390);
  }
  FUN_00478090(uVar1);
  if (param_2 != 0.0) {
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
  }
  else {
    FUN_004780a0();
  }
  return param_1;
}


