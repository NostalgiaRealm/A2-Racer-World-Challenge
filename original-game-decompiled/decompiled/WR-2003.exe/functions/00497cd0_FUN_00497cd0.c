
/* ==== FUN_00497cd0 @ 00497cd0 ==== 
 * signature: undefined FUN_00497cd0(void)
 * body: 00497cd0-00497d82
 */

void __thiscall FUN_00497cd0(undefined4 *param_1,uint param_2)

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
        FUN_00478090(puVar2);
      }
      FUN_004780a0();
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


