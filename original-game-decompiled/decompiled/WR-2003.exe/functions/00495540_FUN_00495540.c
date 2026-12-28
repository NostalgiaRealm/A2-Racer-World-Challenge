
/* ==== FUN_00495540 @ 00495540 ==== 
 * signature: undefined FUN_00495540(void)
 * body: 00495540-00495610
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00495540(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 local_54 [36];
  undefined4 local_30 [12];
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    puVar4 = (undefined4 *)
             ((*(int *)(param_1 + 8) + 0x75) * 0x10 + *(int *)(*(int *)(param_1 + 4) + 0xc4));
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    *(undefined4 *)(param_1 + 0x14) = *puVar4;
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    fVar3 = 1.0 / _DAT_00640a0c;
    *(float *)(param_1 + 0x14) = fVar3 * *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = fVar3 * *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x1c) = fVar3 * *(float *)(param_1 + 0x1c);
    puVar4 = (undefined4 *)
             (*(int *)(param_1 + 8) * 0x30 + 0x790 + *(int *)(*(int *)(param_1 + 4) + 0xc4));
    puVar6 = local_30;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined4 *)FUN_00497280(local_54,local_30);
    puVar6 = (undefined4 *)(param_1 + 0x20);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    return param_1 + 0x20;
  }
  return param_1 + 0x20;
}


