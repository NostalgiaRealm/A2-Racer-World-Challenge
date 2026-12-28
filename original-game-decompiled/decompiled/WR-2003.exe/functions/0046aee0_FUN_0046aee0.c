
/* ==== FUN_0046aee0 @ 0046aee0 ==== 
 * signature: undefined FUN_0046aee0(void)
 * body: 0046aee0-0046afd2
 */

undefined4 * __thiscall FUN_0046aee0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar3 = (undefined4 *)FUN_00423d90(0x1d0);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0045fe20(param_2,param_1);
  puVar3[0x66] = 0;
  *(undefined2 *)(puVar3 + 0x67) = 0;
  *(undefined2 *)((int)puVar3 + 0x19e) = 0;
  FUN_00477f50(s_Progress_0063f1e8);
  puVar1 = puVar3 + 0x68;
  FUN_0046f480(&param_2);
  *(undefined1 *)(puVar3 + 0x6c) = 1;
  *(undefined1 *)((int)puVar3 + 0x1b1) = 0;
  FUN_004dcef0();
  FUN_004dcef0();
  puVar3[0x71] = 0;
  puVar3[0x72] = 0;
  puVar3[0x73] = 0;
  *puVar1 = &PTR_FUN_00616f54;
  FUN_004780a0();
  *puVar3 = &PTR_FUN_00616eb8;
  puVar2 = (undefined4 *)puVar3[0x6a];
  if (puVar3 != puVar2) {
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
    puVar3[0x6a] = puVar3;
    local_4 = puVar1;
    FUN_004b6b50(&local_4);
  }
  return puVar3;
}


