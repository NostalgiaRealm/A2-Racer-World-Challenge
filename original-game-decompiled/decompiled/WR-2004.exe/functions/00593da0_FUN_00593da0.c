
/* ==== FUN_00593da0 @ 00593da0 ==== 
 * signature: undefined FUN_00593da0(void)
 * body: 00593da0-00593e9d
 */

void __fastcall FUN_00593da0(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [12];
  undefined1 local_34 [52];
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x2c);
    puVar5 = (undefined4 *)(param_1 + 0x60);
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar1 = (undefined4 *)FUN_00481fc0(local_34,param_1 + 0x2c);
    puVar5 = (undefined4 *)(param_1 + 0x60);
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar5 = puVar5 + 1;
    }
    if (DAT_00658c8c != '\0') {
      pfVar2 = (float *)FUN_005ad5b0(local_40,param_1 + 0x94);
      FUN_004fa7b0(*pfVar2 + *(float *)(iVar4 + 0xa4),*(float *)(iVar4 + 0xa8) + pfVar2[1],
                   *(float *)(iVar4 + 0xac) + pfVar2[2]);
      *(undefined4 *)(param_1 + 0xa4) = local_4c;
      *(undefined4 *)(param_1 + 0xa8) = local_48;
      *(undefined4 *)(param_1 + 0xac) = local_44;
    }
  }
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


