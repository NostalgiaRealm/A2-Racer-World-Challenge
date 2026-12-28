
/* ==== FUN_004c3020 @ 004c3020 ==== 
 * signature: undefined FUN_004c3020(void)
 * body: 004c3020-004c30dd
 */

void __thiscall FUN_004c3020(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puVar1 = (undefined1 *)FUN_0047baf0(param_2 * 8,&local_c);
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
        FUN_0050fda0(puVar3);
        FUN_0050fda0(puVar2);
      }
      FUN_0041bad0();
      FUN_0041bad0();
      puVar3 = puVar3 + 8;
      puVar1 = puVar1 + 8;
      puVar2 = puVar2 + 8;
    } while (puVar3 != local_8);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


