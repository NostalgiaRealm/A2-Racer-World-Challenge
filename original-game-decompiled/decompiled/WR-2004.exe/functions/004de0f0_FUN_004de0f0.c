
/* ==== FUN_004de0f0 @ 004de0f0 ==== 
 * signature: undefined FUN_004de0f0(void)
 * body: 004de0f0-004de192
 */

void __thiscall FUN_004de0f0(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_8;
  undefined1 *local_4;
  
  puVar2 = (undefined1 *)FUN_00479990(param_2 * 8,&local_8);
  if ((puVar2 != (undefined1 *)0x0) && (local_8 != param_2 * 8)) {
    param_2 = local_8 >> 3;
  }
  puVar3 = (undefined1 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 8;
  local_4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 8) {
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = *puVar3;
      FUN_004bf620(puVar3);
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar3 + 4);
    }
    FUN_004dc5c0();
    puVar2 = puVar2 + 8;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


