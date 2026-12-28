
/* ==== FUN_0041bba0 @ 0041bba0 ==== 
 * signature: undefined FUN_0041bba0(void)
 * body: 0041bba0-0041bc3f
 */

void __thiscall FUN_0041bba0(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_00479990(param_2 * 4,&local_8);
  if ((piVar3 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar4 = (int *)*param_1;
  piVar1 = piVar4 + *(ushort *)(param_1 + 1);
  local_4 = piVar3;
  do {
    if (piVar4 == piVar1) {
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *param_1 = (int)local_4;
      *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
      return;
    }
    if (piVar3 == (int *)0x0) {
LAB_0041bbfd:
      if (*piVar4 != 0) {
        FUN_00401e10();
      }
    }
    else {
      iVar2 = *piVar4;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        goto LAB_0041bbfd;
      }
    }
    piVar4 = piVar4 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}


