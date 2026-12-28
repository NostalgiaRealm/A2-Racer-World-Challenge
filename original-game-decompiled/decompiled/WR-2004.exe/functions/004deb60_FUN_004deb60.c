
/* ==== FUN_004deb60 @ 004deb60 ==== 
 * signature: undefined FUN_004deb60(void)
 * body: 004deb60-004dec10
 */

void __thiscall FUN_004deb60(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_8;
  undefined1 *local_4;
  
  puVar2 = (undefined1 *)FUN_00479990(param_2 * 0xc,&local_8);
  if ((puVar2 != (undefined1 *)0x0) && (local_8 != param_2 * 0xc)) {
    param_2 = local_8 / 0xc;
  }
  puVar3 = (undefined1 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 0xc;
  local_4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 0xc) {
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = *puVar3;
      FUN_00475e60(puVar3);
      FUN_004de060(puVar3 + 4);
    }
    FUN_004dec20();
    puVar2 = puVar2 + 0xc;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


