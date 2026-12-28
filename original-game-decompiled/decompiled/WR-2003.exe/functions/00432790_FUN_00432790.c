
/* ==== FUN_00432790 @ 00432790 ==== 
 * signature: undefined FUN_00432790(void)
 * body: 00432790-0043286d
 */

undefined4 * __thiscall FUN_00432790(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  *(undefined4 *)(param_1[9] + 4) = param_2;
  pbVar7 = *(byte **)(param_1[9] + 4);
  uVar4 = 0xffffffff;
  uVar6 = 0xffffffff;
  pbVar8 = pbVar7;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  iVar5 = ~uVar4 - 1;
  if (-1 < (int)(~uVar4 - 2)) {
    do {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_0063be14 + ((bVar1 ^ uVar6) & 0xff) * 4);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar2 = (undefined4 *)FUN_00424eb0(param_1[9],uVar6 | 0x80000000);
  *(undefined4 *)(param_1[9] + 4) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00423d90(0x28);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_00615400;
      uVar3 = FUN_00424020(param_2);
      puVar2[1] = uVar3;
      puVar2[2] = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0;
      puVar2[8] = &PTR_FUN_00615460;
      *puVar2 = &PTR_FUN_00615450;
      puVar2[8] = &PTR_FUN_00615448;
      puVar2[7] = param_3;
      puVar2[9] = param_3;
      (**(code **)(*param_1 + 0x10))(puVar2);
      return puVar2;
    }
    (**(code **)(*param_1 + 0x10))(0);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


