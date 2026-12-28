
/* ==== FUN_0047e350 @ 0047e350 ==== 
 * signature: undefined FUN_0047e350(void)
 * body: 0047e350-0047e485
 */

void __thiscall FUN_0047e350(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_10;
  
  iVar5 = -1;
  *param_1 = 0;
  param_1[1] = param_3;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 3) = 1;
  local_10 = (undefined4 *)0x0;
  if (0x20 < param_3) {
    FUN_0047f020();
    iVar5 = param_1[2] * 2 + 100;
    DAT_00664be8 = DAT_00664be8 + iVar5;
    local_10 = (undefined4 *)FUN_0047bbc0(param_1[2] * 2 + 0x65);
    *(undefined1 *)((int)local_10 + iVar5) = 0x55;
    iVar1 = FUN_0047f260(local_10,param_2,param_1[2]);
    if ((iVar1 < 1) || (param_3 <= iVar1)) {
      DAT_00664bec = DAT_00664bec + iVar5;
      FUN_0047bc80(local_10);
      local_10 = (undefined4 *)0x0;
    }
    else {
      param_1[1] = iVar1;
    }
    FUN_0047f070();
  }
  iVar1 = param_1[1];
  DAT_00664be8 = DAT_00664be8 + iVar1;
  puVar2 = (undefined4 *)FUN_0047bbc0(iVar1 + 1);
  *(undefined1 *)((int)puVar2 + iVar1) = 0x55;
  uVar4 = param_1[1];
  *param_1 = puVar2;
  if (local_10 == (undefined4 *)0x0) {
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  else {
    puVar6 = local_10;
    for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    DAT_00664bec = DAT_00664bec + iVar5;
    FUN_0047bc80(local_10);
  }
  DAT_00664bf0 = DAT_00664bf0 + param_1[1];
  DAT_00664bf4 = DAT_00664bf4 + param_1[2];
  return;
}


