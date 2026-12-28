
/* ==== FUN_004bf300 @ 004bf300 ==== 
 * signature: undefined FUN_004bf300(void)
 * body: 004bf300-004bf395
 */

void __thiscall FUN_004bf300(undefined4 *param_1,int *param_2)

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
    puVar1 = (undefined4 *)FUN_00479990(puVar4,&local_4);
    if ((puVar1 != (undefined4 *)0x0) && (local_4 != puVar4)) {
      uVar3 = (ushort)((uint)local_4 / 0xc);
    }
    *param_1 = puVar1;
    *(ushort *)((int)param_1 + 6) = uVar3;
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


