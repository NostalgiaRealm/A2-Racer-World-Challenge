
/* ==== FUN_004bf6a0 @ 004bf6a0 ==== 
 * signature: undefined FUN_004bf6a0(void)
 * body: 004bf6a0-004bf759
 */

void __thiscall FUN_004bf6a0(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puVar1 = (undefined1 *)FUN_00479990(param_2 * 8,&local_c);
  if ((puVar1 != (undefined1 *)0x0) && (local_c != param_2 * 8)) {
    param_2 = local_c >> 3;
  }
  puVar3 = (undefined1 *)*param_1;
  local_8 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  local_4 = puVar1;
  if (puVar3 != local_8) {
    puVar2 = puVar3 + 4;
    do {
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = *puVar3;
        FUN_004bf620(puVar3);
        FUN_004bf620(puVar2);
      }
      FUN_0041b5d0();
      FUN_0041b5d0();
      puVar3 = puVar3 + 8;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
    } while (puVar3 != local_8);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


