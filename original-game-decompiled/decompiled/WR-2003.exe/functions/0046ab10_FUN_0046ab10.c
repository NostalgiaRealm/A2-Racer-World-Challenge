
/* ==== FUN_0046ab10 @ 0046ab10 ==== 
 * signature: undefined FUN_0046ab10(void)
 * body: 0046ab10-0046acc5
 */

undefined4 * __thiscall FUN_0046ab10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  FUN_0045fe20(param_2,param_3);
  FUN_00477f50(s_Filename_0063f12c);
  uVar6 = 0;
  uVar3 = extraout_ECX;
  FUN_00477f50(&DAT_006633a4);
  FUN_004602d0(&param_3,uVar3,uVar6);
  FUN_004780a0();
  FUN_00477f50(s_Scale_0063e850);
  puVar1 = param_1 + 0x72;
  FUN_0046f480(&param_3);
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x7d] = 0x3f800000;
  *puVar1 = &PTR_FUN_00616570;
  FUN_004780a0();
  param_1[0x7e] = 0;
  *param_1 = &PTR_FUN_00616de0;
  puVar2 = (undefined4 *)param_1[0x68];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar5 == param_1 + 0x66) {
            FUN_0047b740(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0x68] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      if ((uint)*(ushort *)((int)param_1 + 0xa2) < *(ushort *)(param_1 + 0x28) + 1) {
        uVar3 = FUN_00558420(*(ushort *)(param_1 + 0x28) + 1);
        FUN_0048de20(uVar3);
      }
      piVar5 = (int *)(param_1[0x27] + (uint)*(ushort *)(param_1 + 0x28) * 4);
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)(param_1 + 0x66);
      }
      *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
    }
  }
  puVar2 = (undefined4 *)param_1[0x74];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            FUN_0047b740(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0x74] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      if ((uint)*(ushort *)((int)param_1 + 0xa2) < *(ushort *)(param_1 + 0x28) + 1) {
        uVar3 = FUN_00558420(*(ushort *)(param_1 + 0x28) + 1);
        FUN_0048de20(uVar3);
      }
      piVar5 = (int *)(param_1[0x27] + (uint)*(ushort *)(param_1 + 0x28) * 4);
      if (piVar5 != (int *)0x0) {
        *piVar5 = (int)puVar1;
      }
      *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
    }
  }
  return param_1;
}


