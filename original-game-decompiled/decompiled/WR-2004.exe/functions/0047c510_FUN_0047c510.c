
/* ==== FUN_0047c510 @ 0047c510 ==== 
 * signature: undefined FUN_0047c510(void)
 * body: 0047c510-0047c5f4
 */

void __fastcall FUN_0047c510(undefined4 *param_1)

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
    uVar3 = FUN_00475d80(*param_1,0,iVar1 + -1);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    return;
  }
  DAT_006566bc = DAT_006566bc + iVar1;
  puVar2 = (undefined4 *)FUN_00479a60(iVar1 + 1);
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
    FUN_0047d020();
    FUN_0047d4b0(puVar2,*param_1,param_1[1]);
    FUN_0047d070();
  }
  uVar3 = FUN_00475d80(puVar2,0,iVar1 + -1);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  DAT_006566c0 = DAT_006566c0 + iVar1;
  FUN_00479b20(puVar2);
  return;
}


