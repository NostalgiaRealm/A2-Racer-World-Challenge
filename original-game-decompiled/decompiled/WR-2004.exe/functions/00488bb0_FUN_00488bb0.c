
/* ==== FUN_00488bb0 @ 00488bb0 ==== 
 * signature: undefined FUN_00488bb0(void)
 * body: 00488bb0-00488c6b
 */

int * __thiscall FUN_00488bb0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  int *local_4;
  
  if (param_2 != param_1) {
    local_4 = param_1;
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar5 = *(ushort *)(param_2 + 1);
    if (uVar5 != 0) {
      piVar4 = (int *)((uint)uVar5 * 0xc);
      puVar2 = (undefined4 *)FUN_00479990(piVar4,&local_4);
      if ((puVar2 != (undefined4 *)0x0) && (local_4 != piVar4)) {
        uVar5 = (ushort)((uint)local_4 / 0xc);
      }
      *param_1 = (int)puVar2;
      *(ushort *)((int)param_1 + 6) = uVar5;
      puVar3 = (undefined4 *)*param_2;
      puVar1 = puVar3 + (uint)*(ushort *)(param_2 + 1) * 3;
      for (; puVar3 != puVar1; puVar3 = puVar3 + 3) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar3;
          puVar2[1] = puVar3[1];
          puVar2[2] = puVar3[2];
        }
        puVar2 = puVar2 + 3;
      }
      *(short *)(param_1 + 1) = (short)param_2[1];
    }
  }
  return param_1;
}


