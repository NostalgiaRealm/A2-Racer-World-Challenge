
/* ==== FUN_004f76b0 @ 004f76b0 ==== 
 * signature: undefined FUN_004f76b0(void)
 * body: 004f76b0-004f777a
 */

void __thiscall FUN_004f76b0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_8;
  int local_4;
  
  local_4 = FUN_00479990(param_2 * 0x18,&local_8);
  if ((local_4 != 0) && (local_8 != param_2 * 0x18)) {
    param_2 = local_8 / 0x18;
  }
  iVar2 = *param_1;
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 1) * 0x18;
  if (iVar2 != iVar1) {
    puVar3 = (undefined1 *)(local_4 + 8);
    do {
      if (puVar3 != (undefined1 *)0x8) {
        FUN_004bf620(iVar2);
        FUN_004bf620(iVar2 + 4);
        *puVar3 = *(undefined1 *)(iVar2 + 8);
        *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar2 + 0xc);
        FUN_004f77b0(iVar2 + 0x10);
      }
      FUN_004f7780();
      iVar2 = iVar2 + 0x18;
      puVar3 = puVar3 + 0x18;
    } while (iVar2 != iVar1);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


