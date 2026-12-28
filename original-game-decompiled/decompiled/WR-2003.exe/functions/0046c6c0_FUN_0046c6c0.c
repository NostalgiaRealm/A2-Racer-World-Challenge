
/* ==== FUN_0046c6c0 @ 0046c6c0 ==== 
 * signature: undefined FUN_0046c6c0(void)
 * body: 0046c6c0-0046c82f
 */

undefined4 * __thiscall FUN_0046c6c0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  FUN_0045fe20(param_2,param_3);
  FUN_00477f50(s_CurrentState_0063f4f8);
  puVar3 = param_1 + 0x66;
  FUN_0046f480(&param_3);
  *(undefined1 *)(param_1 + 0x6a) = 1;
  *(undefined1 *)((int)param_1 + 0x1a9) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *puVar3 = &PTR_FUN_0061609c;
  FUN_004780a0();
  FUN_00477f50(s_StateCount_0063f4ec);
  puVar1 = param_1 + 0x72;
  FUN_0046f480(&param_3);
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  param_1[0x7b] = 1;
  param_1[0x7c] = 1;
  param_1[0x7d] = 1;
  *puVar1 = &PTR_FUN_0061609c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_006171f0;
  puVar2 = (undefined4 *)param_1[0x68];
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
    param_1[0x68] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_004b6b50(&param_3);
    }
  }
  puVar3 = (undefined4 *)param_1[0x74];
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
    param_1[0x74] = param_1;
    if (param_1 != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_004b6b50(&param_3);
    }
  }
  return param_1;
}


