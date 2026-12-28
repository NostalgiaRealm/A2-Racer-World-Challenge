
/* ==== FUN_004c2e70 @ 004c2e70 ==== 
 * signature: undefined FUN_004c2e70(void)
 * body: 004c2e70-004c2f50
 */

void __thiscall FUN_004c2e70(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_0047baf0(param_2 * 0x18,&local_c);
  if ((puVar1 != (undefined4 *)0x0) && (local_c != param_2 * 0x18)) {
    param_2 = local_c / 0x18;
  }
  puVar3 = (undefined4 *)*param_1;
  local_8 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 6;
  local_4 = puVar1;
  if (puVar3 != local_8) {
    piVar2 = puVar3 + 5;
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar3;
        *puVar1 = *puVar3;
        puVar1[1] = piVar2[-4];
        puVar1[2] = piVar2[-3];
        puVar1[3] = piVar2[-2];
        puVar1[4] = piVar2[-1];
        FUN_0050fda0(piVar2);
      }
      if (*piVar2 != 0) {
        FUN_00401e50();
      }
      puVar3 = puVar3 + 6;
      puVar1 = puVar1 + 6;
      piVar2 = piVar2 + 6;
    } while (puVar3 != local_8);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


