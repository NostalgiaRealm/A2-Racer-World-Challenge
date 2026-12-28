
/* ==== FUN_004de7c0 @ 004de7c0 ==== 
 * signature: undefined FUN_004de7c0(void)
 * body: 004de7c0-004de86f
 */

void __thiscall FUN_004de7c0(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_00479990(param_2 * 0xc,&local_8);
  if ((piVar3 != (int *)0x0) && (local_8 != param_2 * 0xc)) {
    param_2 = local_8 / 0xc;
  }
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + (uint)*(ushort *)(param_1 + 1) * 3;
  local_4 = piVar3;
  for (; piVar4 != piVar1; piVar4 = piVar4 + 3) {
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar4;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      piVar3[1] = piVar4[1];
      piVar3[2] = piVar4[2];
    }
    FUN_0049a1e0();
    piVar3 = piVar3 + 3;
  }
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
  *param_1 = (int)local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


