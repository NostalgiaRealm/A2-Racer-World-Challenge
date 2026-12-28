
/* ==== FUN_0046b4a0 @ 0046b4a0 ==== 
 * signature: undefined FUN_0046b4a0(void)
 * body: 0046b4a0-0046b664
 */

undefined4 * __thiscall FUN_0046b4a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  FUN_0045fe20(param_2,param_3);
  FUN_00477f50(s_Selected_0063ec50);
  puVar1 = param_1 + 0x66;
  FUN_00474cc0(&param_3,0,1);
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004dcef0();
  *puVar1 = &PTR_FUN_006160e4;
  FUN_004780a0();
  FUN_00477f50(s_ProgressControl_0063f300);
  FUN_00476140(&param_3,0,0);
  param_1[0x78] = &PTR_FUN_00617050;
  FUN_004780a0();
  FUN_00477f50(s_Index_0063a5b0);
  puVar3 = param_1 + 0x84;
  FUN_00474df0(&param_3,0,0);
  *puVar3 = &PTR_FUN_0061609c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00616fb4;
  puVar2 = (undefined4 *)param_1[0x86];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar5 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar4 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar4 == puVar3) {
            FUN_0047b740(iVar5,1);
            break;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0x86] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  puVar3 = (undefined4 *)param_1[0x68];
  if (param_1 != puVar3) {
    if (puVar3 != (undefined4 *)0x0) {
      iVar5 = 0;
      if (*(ushort *)(puVar3 + 0x28) != 0) {
        piVar4 = (int *)puVar3[0x27];
        do {
          if ((undefined4 *)*piVar4 == puVar1) {
            FUN_0047b740(iVar5,1);
            break;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(puVar3 + 0x28));
      }
    }
    param_1[0x68] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  if (param_1 != (undefined4 *)param_1[0x7a]) {
    if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x78;
      FUN_00474b80(&param_3);
    }
    param_1[0x7a] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = param_1 + 0x78;
      FUN_004b6b50(&param_3);
    }
  }
  return param_1;
}


