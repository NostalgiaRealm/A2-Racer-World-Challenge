
/* ==== FUN_00469710 @ 00469710 ==== 
 * signature: undefined FUN_00469710(void)
 * body: 00469710-004698ca
 */

undefined4 * __thiscall FUN_00469710(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0045e470(param_2,param_3);
  FUN_00475d20(s_Selected_00630a0c);
  puVar1 = param_1 + 0x66;
  FUN_00472d50(&param_3,0,1);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_ProgressControl_00631088);
  FUN_004741b0(&param_3,0,0);
  param_1[0x78] = &PTR_FUN_0060b098;
  FUN_00475e70();
  FUN_00475d20(s_Index_0062c518);
  puVar3 = param_1 + 0x84;
  FUN_00472e80(&param_3,0,0);
  *puVar3 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060affc;
  puVar2 = (undefined4 *)param_1[0x86];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar5 == puVar3) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    param_1[0x86] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  puVar3 = (undefined4 *)param_1[0x68];
  if (param_1 != puVar3) {
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar3 + 0x28) != 0) {
        piVar5 = (int *)puVar3[0x27];
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar3 + 0x28));
      }
    }
    param_1[0x68] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x7a]) {
    if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x78;
      FUN_00472c30(&param_3);
    }
    param_1[0x7a] = param_1;
    param_3 = param_1 + 0x78;
    FUN_00495670(&param_3);
  }
  return param_1;
}


