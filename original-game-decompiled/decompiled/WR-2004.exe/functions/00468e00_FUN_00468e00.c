
/* ==== FUN_00468e00 @ 00468e00 ==== 
 * signature: undefined FUN_00468e00(void)
 * body: 00468e00-00468f96
 */

undefined4 * __thiscall FUN_00468e00(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_0045e470(param_2,param_3);
  FUN_00475d20(s_Filename_00630ec4);
  FUN_00475d20(&DAT_00654ebc);
  uVar7 = 0;
  puVar3 = param_1 + 0x66;
  uVar5 = extraout_ECX;
  FUN_00475e60(&param_3);
  FUN_00473af0(&param_2,uVar5,uVar7);
  *puVar3 = &PTR_FUN_0060a0c4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_Scale_0063068c);
  puVar1 = param_1 + 0x72;
  FUN_0046d5f0(&param_3);
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x3f800000;
  param_1[0x7d] = 0x3f800000;
  *puVar1 = &PTR_FUN_0060a580;
  FUN_00475e70();
  param_1[0x7e] = 0;
  *param_1 = &PTR_FUN_0060ae24;
  puVar2 = (undefined4 *)param_1[0x68];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar6 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar6 == puVar3) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0x68] = param_1;
    if ((uint)*(ushort *)((int)param_1 + 0xa2) < *(ushort *)(param_1 + 0x28) + 1) {
      uVar5 = FUN_004bf5f0(*(ushort *)(param_1 + 0x28) + 1);
      FUN_0048bc30(uVar5);
    }
    piVar6 = (int *)(param_1[0x27] + (uint)*(ushort *)(param_1 + 0x28) * 4);
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)puVar3;
    }
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
  }
  puVar3 = (undefined4 *)param_1[0x74];
  if (param_1 != puVar3) {
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar3 + 0x28) != 0) {
        piVar6 = (int *)puVar3[0x27];
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar3 + 0x28));
      }
    }
    param_1[0x74] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  return param_1;
}


