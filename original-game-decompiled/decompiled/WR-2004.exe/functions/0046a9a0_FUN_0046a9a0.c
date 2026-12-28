
/* ==== FUN_0046a9a0 @ 0046a9a0 ==== 
 * signature: undefined FUN_0046a9a0(void)
 * body: 0046a9a0-0046ab0c
 */

undefined4 * __thiscall FUN_0046a9a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  FUN_0045e470(param_2,param_3);
  FUN_00475d20(s_CurrentState_00631270);
  puVar3 = param_1 + 0x66;
  FUN_0046d5f0(&param_3);
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined1 *)((int)param_1 + 0x1a9) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *puVar3 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_StateCount_00631264);
  puVar1 = param_1 + 0x72;
  FUN_0046d5f0(&param_3);
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x7b] = 1;
  param_1[0x7c] = 1;
  param_1[0x7d] = 1;
  *puVar1 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060b23c;
  puVar2 = (undefined4 *)param_1[0x68];
  if (param_1 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      param_3 = puVar2 + 0x27;
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)*param_3;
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
    param_1[0x68] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  puVar3 = (undefined4 *)param_1[0x74];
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
    param_1[0x74] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  return param_1;
}


