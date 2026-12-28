
/* ==== FUN_004e2c40 @ 004e2c40 ==== 
 * signature: undefined FUN_004e2c40(void)
 * body: 004e2c40-004e2d0f
 */

void __thiscall FUN_004e2c40(undefined4 *param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  puVar1 = (undefined1 *)FUN_0047baf0(param_2 * 0xc,&local_c);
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
        FUN_0050fda0(puVar3);
        FUN_0050fda0(puVar2);
        puVar1[8] = puVar2[4];
      }
      FUN_004af240();
      FUN_004aeff0();
      puVar3 = puVar3 + 0xc;
      puVar1 = puVar1 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (puVar3 != local_8);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


