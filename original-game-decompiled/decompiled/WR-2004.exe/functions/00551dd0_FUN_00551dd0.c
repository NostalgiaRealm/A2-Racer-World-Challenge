
/* ==== FUN_00551dd0 @ 00551dd0 ==== 
 * signature: undefined FUN_00551dd0(void)
 * body: 00551dd0-00551f40
 */

undefined4 FUN_00551dd0(undefined4 param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [8];
  undefined4 local_4;
  
  local_4 = 0;
  if (param_2 == 0.0) {
    bVar5 = 1;
    uVar1 = FUN_00475d20(s__________0062c300);
  }
  else {
    bVar5 = 0xfe;
    iVar2 = __ftol();
    uVar1 = FUN_00551da0(local_c,iVar2 % 100);
    puVar11 = local_24;
    puVar9 = local_20;
    puVar10 = &DAT_0062c2fc;
    iVar2 = __ftol(puVar9,&DAT_0062c2fc,puVar11,uVar1);
    uVar3 = FUN_00551da0(local_10,iVar2 % 0x3c);
    puVar8 = local_1c;
    puVar6 = local_18;
    puVar7 = &DAT_0062c2fc;
    uVar4 = __ftol(puVar6,&DAT_0062c2fc,puVar8,uVar3);
    FUN_00551da0(local_14,uVar4);
    FUN_004758b0(puVar6,puVar7);
    FUN_00475820(puVar8,uVar3);
    FUN_004758b0(puVar9,puVar10);
    uVar1 = FUN_00475820(puVar11,uVar1);
  }
  FUN_00475e60(uVar1);
  if ((char)bVar5 < '\0') {
    bVar5 = bVar5 & 0x7f;
    FUN_00475e70();
  }
  if ((bVar5 & 0x40) != 0) {
    bVar5 = bVar5 & 0xbf;
    FUN_00475e70();
  }
  if ((bVar5 & 0x20) != 0) {
    bVar5 = bVar5 & 0xdf;
    FUN_00475e70();
  }
  if ((bVar5 & 0x10) != 0) {
    bVar5 = bVar5 & 0xef;
    FUN_00475e70();
  }
  if ((bVar5 & 8) != 0) {
    bVar5 = bVar5 & 0xf7;
    FUN_00475e70();
  }
  if ((bVar5 & 4) != 0) {
    bVar5 = bVar5 & 0xfb;
    FUN_00475e70();
  }
  if ((bVar5 & 2) != 0) {
    bVar5 = bVar5 & 0xfd;
    FUN_00475e70();
  }
  if ((bVar5 & 1) != 0) {
    FUN_00475e70();
  }
  return param_1;
}


