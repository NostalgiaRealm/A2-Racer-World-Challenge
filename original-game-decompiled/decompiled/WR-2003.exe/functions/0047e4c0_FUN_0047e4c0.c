
/* ==== FUN_0047e4c0 @ 0047e4c0 ==== 
 * signature: undefined FUN_0047e4c0(void)
 * body: 0047e4c0-0047e5a4
 */

void __fastcall FUN_0047e4c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    uVar3 = FUN_00477fb0(*param_1,0,iVar1 + -1);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    return;
  }
  DAT_00664be8 = DAT_00664be8 + iVar1;
  puVar2 = (undefined4 *)FUN_0047bbc0(iVar1 + 1);
  *(undefined1 *)(iVar1 + (int)puVar2) = 0x55;
  uVar5 = param_1[1];
  if (uVar5 == param_1[2]) {
    puVar6 = (undefined4 *)*param_1;
    puVar7 = puVar2;
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
  }
  else {
    FUN_0047f020();
    FUN_0047f4a0(puVar2,*param_1,param_1[1]);
    FUN_0047f070();
  }
  uVar3 = FUN_00477fb0(puVar2,0,iVar1 + -1);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  DAT_00664bec = DAT_00664bec + iVar1;
  FUN_0047bc80(puVar2);
  return;
}


