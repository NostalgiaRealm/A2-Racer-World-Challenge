
/* ==== FUN_004ddee0 @ 004ddee0 ==== 
 * signature: undefined FUN_004ddee0(void)
 * body: 004ddee0-004ddf7d
 */

undefined4 * __thiscall FUN_004ddee0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  undefined4 *local_4;
  
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar4 = *(ushort *)(param_2 + 1);
  if (uVar4 != 0) {
    puVar3 = (undefined4 *)((uint)uVar4 * 0xc);
    local_4 = param_1;
    puVar1 = (undefined4 *)FUN_00479990(puVar3,&local_4);
    if ((puVar1 != (undefined4 *)0x0) && (local_4 != puVar3)) {
      uVar4 = (ushort)((uint)local_4 / 0xc);
    }
    *param_1 = puVar1;
    *(ushort *)((int)param_1 + 6) = uVar4;
    puVar2 = (undefined4 *)*param_2;
    puVar3 = puVar2 + (uint)*(ushort *)(param_2 + 1) * 3;
    for (; puVar2 != puVar3; puVar2 = puVar2 + 3) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
      }
      puVar1 = puVar1 + 3;
    }
    *(short *)(param_1 + 1) = (short)param_2[1];
  }
  return param_1;
}


