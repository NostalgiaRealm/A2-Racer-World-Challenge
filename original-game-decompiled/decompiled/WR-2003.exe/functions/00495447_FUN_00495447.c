
/* ==== FUN_00495447 @ 00495447 ==== 
 * signature: undefined FUN_00495447(void)
 * body: 00495447-00495447
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00495447(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int in_EAX;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  undefined4 *puVar6;
  undefined1 auStack_54 [36];
  undefined4 auStack_30 [12];
  
  *(int *)(unaff_EBX + 0x49) = *(int *)(unaff_EBX + 0x49) + 1;
  *(char *)(param_1 + 0x44) = *(char *)(param_1 + 0x44) + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0xd004944) = *(char *)(unaff_EBX + 0xd004944) + (char)((uint)param_2 >> 8);
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + (char)param_2;
  if (*(char *)(param_1 + 0xe) == '\0') {
    *(undefined1 *)(param_1 + 0xe) = 1;
    puVar4 = (undefined4 *)
             ((*(int *)(param_1 + 6) + 0x75) * 0x10 + *(int *)(*(int *)(param_1 + 2) + 0xc4));
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    *(undefined4 *)(param_1 + 0x12) = *puVar4;
    *(undefined4 *)(param_1 + 0x16) = uVar1;
    *(undefined4 *)(param_1 + 0x1a) = uVar2;
    fVar3 = 1.0 / _DAT_00640a0c;
    *(float *)(param_1 + 0x12) = fVar3 * *(float *)(param_1 + 0x12);
    *(float *)(param_1 + 0x16) = fVar3 * *(float *)(param_1 + 0x16);
    *(float *)(param_1 + 0x1a) = fVar3 * *(float *)(param_1 + 0x1a);
    puVar4 = (undefined4 *)
             (*(int *)(param_1 + 6) * 0x30 + 0x790 + *(int *)(*(int *)(param_1 + 2) + 0xc4));
    puVar6 = auStack_30;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = (undefined4 *)FUN_00497280(auStack_54,auStack_30);
    puVar6 = (undefined4 *)(param_1 + 0x1e);
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    return param_1 + 0x12;
  }
  return param_1 + 0x12;
}


