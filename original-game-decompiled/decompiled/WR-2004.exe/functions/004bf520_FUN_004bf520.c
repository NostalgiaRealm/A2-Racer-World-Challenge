
/* ==== FUN_004bf520 @ 004bf520 ==== 
 * signature: undefined FUN_004bf520(void)
 * body: 004bf520-004bf5ed
 */

void __thiscall FUN_004bf520(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint local_8;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)FUN_00479990(param_2 * 0x18,&local_8);
  if ((puVar2 != (undefined4 *)0x0) && (local_8 != param_2 * 0x18)) {
    param_2 = local_8 / 0x18;
  }
  puVar3 = (undefined4 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 6;
  local_4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 6) {
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined1 *)puVar2 = *(undefined1 *)puVar3;
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      FUN_004bf620(puVar3 + 5);
    }
    if (puVar3[5] != 0) {
      FUN_00401e10();
    }
    puVar2 = puVar2 + 6;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


