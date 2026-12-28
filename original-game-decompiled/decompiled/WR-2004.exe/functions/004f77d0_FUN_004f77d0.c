
/* ==== FUN_004f77d0 @ 004f77d0 ==== 
 * signature: undefined FUN_004f77d0(void)
 * body: 004f77d0-004f787f
 */

void __thiscall FUN_004f77d0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  undefined4 *local_4;
  
  puVar2 = (undefined4 *)FUN_00479990(param_2 * 0xc,&local_8);
  if ((puVar2 != (undefined4 *)0x0) && (local_8 != param_2 * 0xc)) {
    param_2 = local_8 / 0xc;
  }
  puVar3 = (undefined4 *)*param_1;
  puVar1 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 3;
  puVar4 = puVar2;
  for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
    }
    puVar4 = puVar4 + 3;
  }
  local_4 = puVar2;
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = (int)puVar2;
  *(short *)((int)param_1 + 6) = (short)param_2;
  return;
}


