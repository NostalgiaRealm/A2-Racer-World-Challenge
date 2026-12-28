
/* ==== FUN_0059ad40 @ 0059ad40 ==== 
 * signature: undefined FUN_0059ad40(void)
 * body: 0059ad40-0059ae3f
 */

void __fastcall FUN_0059ad40(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [12];
  undefined1 local_34 [52];
  
  puVar1 = (undefined4 *)(param_1 + 0x60);
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x2c);
    puVar5 = puVar1;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  }
  else {
    puVar2 = (undefined4 *)FUN_00484050(local_34,param_1 + 0x2c);
    puVar5 = puVar1;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    if (DAT_0066733c != '\0') {
      iVar4 = *(int *)(param_1 + 0x18);
      pfVar3 = (float *)FUN_005b5030(local_40,param_1 + 0x94);
      FUN_0040e7d0(*pfVar3 + *(float *)(iVar4 + 0xa4),*(float *)(iVar4 + 0xa8) + pfVar3[1],
                   *(float *)(iVar4 + 0xac) + pfVar3[2]);
      *(undefined4 *)(param_1 + 0xa4) = local_4c;
      *(undefined4 *)(param_1 + 0xa8) = local_48;
      *(undefined4 *)(param_1 + 0xac) = local_44;
    }
  }
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  *(undefined4 *)(param_1 + 0x138) = *puVar1;
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  return;
}


