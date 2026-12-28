
/* ==== FUN_0059c8c0 @ 0059c8c0 ==== 
 * signature: undefined FUN_0059c8c0(void)
 * body: 0059c8c0-0059c915
 */

void __thiscall FUN_0059c8c0(int param_1,byte *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x12) != 0) {
    do {
      puVar1 = (undefined1 *)
               (*(int *)(param_1 + 0x4c) +
               (((uint)param_2[1] * 0x100 - (uint)*(ushort *)(param_1 + 8)) + (uint)*param_2) * 4);
      *param_3 = *puVar1;
      param_3[1] = puVar1[1];
      param_3[2] = puVar1[2];
      param_3[3] = puVar1[3];
      param_3 = param_3 + 4;
      param_2 = param_2 + 2;
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x12));
  }
  return;
}


