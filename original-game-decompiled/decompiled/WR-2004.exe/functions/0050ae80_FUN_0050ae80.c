
/* ==== FUN_0050ae80 @ 0050ae80 ==== 
 * signature: undefined FUN_0050ae80(void)
 * body: 0050ae80-0050af6d
 */

void __thiscall FUN_0050ae80(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 local_8;
  uint local_4;
  
  local_8 = (undefined2)param_2;
  iVar2 = FUN_00479990(param_2 * 0x1c,&local_4);
  if ((iVar2 != 0) && (local_4 != param_2 * 0x1c)) {
    local_8 = (undefined2)(local_4 / 0x1c);
  }
  puVar3 = (undefined4 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 7;
  if (puVar3 != puVar1) {
    iVar4 = iVar2 + 8;
    do {
      if (iVar4 != 8) {
        *(undefined1 *)(iVar4 + -8) = *(undefined1 *)puVar3;
        *(undefined4 *)(iVar4 + -8) = *puVar3;
        FUN_00475e60(puVar3 + 1);
        FUN_004ff920(puVar3 + 2);
        *(undefined4 *)(iVar4 + 8) = puVar3[4];
        *(undefined4 *)(iVar4 + 0xc) = puVar3[5];
        *(undefined4 *)(iVar4 + 0x10) = puVar3[6];
      }
      FUN_0050af70();
      puVar3 = puVar3 + 7;
      iVar4 = iVar4 + 0x1c;
    } while (puVar3 != puVar1);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
  *param_1 = iVar2;
  *(undefined2 *)((int)param_1 + 6) = local_8;
  return;
}


