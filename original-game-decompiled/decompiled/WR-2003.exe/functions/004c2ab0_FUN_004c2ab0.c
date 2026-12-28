
/* ==== FUN_004c2ab0 @ 004c2ab0 ==== 
 * signature: undefined FUN_004c2ab0(void)
 * body: 004c2ab0-004c2b45
 */

void __thiscall FUN_004c2ab0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 *local_4;
  
  uVar3 = *(ushort *)(param_2 + 1);
  if (uVar3 != 0) {
    puVar4 = (undefined4 *)((uint)uVar3 * 0xc);
    local_4 = param_1;
    puVar1 = (undefined4 *)FUN_0047baf0(puVar4,&local_4);
    if ((puVar1 != (undefined4 *)0x0) && (local_4 != puVar4)) {
      uVar3 = (ushort)((uint)local_4 / 0xc);
    }
    *(ushort *)((int)param_1 + 6) = uVar3;
    *param_1 = puVar1;
    puVar2 = (undefined4 *)*param_2;
    puVar4 = puVar2 + (uint)*(ushort *)(param_2 + 1) * 3;
    for (; puVar2 != puVar4; puVar2 = puVar2 + 3) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
      }
      puVar1 = puVar1 + 3;
    }
    *(short *)(param_1 + 1) = (short)param_2[1];
  }
  return;
}


