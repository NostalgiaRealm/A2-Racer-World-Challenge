
/* ==== FUN_0047ace0 @ 0047ace0 ==== 
 * signature: undefined FUN_0047ace0(void)
 * body: 0047ace0-0047ad93
 */

void __thiscall FUN_0047ace0(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  undefined4 *local_4;
  
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)param_2) {
    puVar1 = (undefined4 *)FUN_00479990(param_2 << 4,&local_8);
    if ((puVar1 != (undefined4 *)0x0) && (local_8 != param_2 << 4)) {
      param_2 = local_8 >> 4;
    }
    puVar3 = (undefined4 *)*param_1;
    puVar2 = puVar3 + (uint)*(ushort *)(param_1 + 1) * 4;
    puVar4 = puVar1;
    for (; puVar3 != puVar2; puVar3 = puVar3 + 4) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
      }
      puVar4 = puVar4 + 4;
    }
    local_4 = puVar1;
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 4);
    *param_1 = (int)puVar1;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  }
  return;
}


