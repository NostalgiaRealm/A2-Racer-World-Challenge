
/* ==== FUN_004de1a0 @ 004de1a0 ==== 
 * signature: undefined FUN_004de1a0(void)
 * body: 004de1a0-004de284
 */

void __thiscall FUN_004de1a0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_c;
  int *local_8;
  int local_4;
  
  local_8 = param_1;
  local_4 = FUN_00479990(param_2 * 0x1c,&local_c);
  if ((local_4 != 0) && (local_c != param_2 * 0x1c)) {
    param_2 = local_c / 0x1c;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar2 = puVar1 + (uint)*(ushort *)(param_1 + 1) * 7;
  if (puVar1 != puVar2) {
    puVar4 = puVar1 + 3;
    iVar3 = local_4 + 8;
    do {
      if (iVar3 != 8) {
        *(undefined1 *)(iVar3 + -8) = *(undefined1 *)puVar1;
        *(undefined4 *)(iVar3 + -8) = *puVar1;
        *(undefined4 *)(iVar3 + -4) = puVar4[-2];
        FUN_00475e60(puVar4 + -1);
        *(undefined4 *)(iVar3 + 4) = *puVar4;
        *(undefined4 *)(iVar3 + 8) = puVar4[1];
        *(undefined4 *)(iVar3 + 0xc) = puVar4[2];
        *(undefined4 *)(iVar3 + 0x10) = puVar4[3];
      }
      FUN_00475e70();
      puVar1 = puVar1 + 7;
      iVar3 = iVar3 + 0x1c;
      puVar4 = puVar4 + 7;
      param_1 = local_8;
    } while (puVar1 != puVar2);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


