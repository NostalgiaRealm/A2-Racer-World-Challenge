
/* ==== FUN_004e2d10 @ 004e2d10 ==== 
 * signature: undefined FUN_004e2d10(void)
 * body: 004e2d10-004e2dc2
 */

void __thiscall FUN_004e2d10(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_0047baf0(param_2 * 8,&local_c);
  if ((puVar1 != (undefined4 *)0x0) && (local_c != param_2 * 8)) {
    param_2 = local_c >> 3;
  }
  puVar3 = (undefined4 *)*param_1;
  local_8 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 2;
  local_4 = puVar1;
  if (puVar3 != local_8) {
    puVar2 = puVar3 + 1;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar3;
        *puVar1 = *puVar3;
        FUN_0050fda0(puVar2);
      }
      FUN_004aeff0();
      puVar3 = puVar3 + 2;
      puVar1 = puVar1 + 2;
      puVar2 = puVar2 + 2;
    } while (puVar3 != local_8);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


