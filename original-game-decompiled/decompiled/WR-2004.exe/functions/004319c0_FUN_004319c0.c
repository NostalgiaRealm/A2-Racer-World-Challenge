
/* ==== FUN_004319c0 @ 004319c0 ==== 
 * signature: undefined FUN_004319c0(void)
 * body: 004319c0-00431aa1
 */

undefined4 * __thiscall FUN_004319c0(int *param_1,undefined4 param_2,undefined4 param_3)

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
      uVar6 = uVar6 >> 8 ^ *(uint *)(&DAT_0062dd10 + ((bVar1 ^ uVar6) & 0xff) * 4);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar2 = (undefined4 *)FUN_004246a0(param_1[9],uVar6 | 0x80000000);
  *(undefined4 *)(param_1[9] + 4) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x28);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_00609408;
      uVar3 = FUN_00423870(param_2);
      puVar2[1] = uVar3;
      puVar2[2] = 0;
      *(undefined2 *)(puVar2 + 3) = 0;
      *(undefined2 *)((int)puVar2 + 0xe) = 0;
      puVar2[4] = 0;
      puVar2[6] = 0;
      puVar2[5] = 0;
      puVar2[8] = &PTR_FUN_0060946c;
      *puVar2 = &PTR_FUN_0060945c;
      puVar2[8] = &PTR_FUN_00609454;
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


