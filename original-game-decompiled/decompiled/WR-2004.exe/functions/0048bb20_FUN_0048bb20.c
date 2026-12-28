
/* ==== FUN_0048bb20 @ 0048bb20 ==== 
 * signature: undefined FUN_0048bb20(void)
 * body: 0048bb20-0048bbee
 */

void __thiscall FUN_0048bb20(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puVar1 = (undefined1 *)FUN_00479990(param_2 * 0xc,&local_c);
  if ((puVar1 != (undefined1 *)0x0) && (local_c != param_2 * 0xc)) {
    param_2 = local_c / 0xc;
  }
  puVar3 = (undefined1 *)*param_1;
  local_8 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 0xc;
  local_4 = puVar1;
  if (puVar3 != local_8) {
    puVar2 = puVar3 + 4;
    do {
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = *puVar3;
        FUN_004bf620(puVar3);
        FUN_004bf620(puVar2);
        puVar1[8] = puVar2[4];
      }
      FUN_0048ba30();
      FUN_0048ba30();
      puVar3 = puVar3 + 0xc;
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (puVar3 != local_8);
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


