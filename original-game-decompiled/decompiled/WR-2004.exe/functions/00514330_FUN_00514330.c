
/* ==== FUN_00514330 @ 00514330 ==== 
 * signature: undefined FUN_00514330(void)
 * body: 00514330-005143d8
 */

void __thiscall FUN_00514330(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  int *local_4;
  
  piVar3 = (int *)FUN_00479990(param_2 * 4,&local_8);
  if ((piVar3 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar5 = (int *)*param_1;
  piVar1 = piVar5 + *(ushort *)(param_1 + 1);
  local_4 = piVar3;
  do {
    if (piVar5 == piVar1) {
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *param_1 = (int)local_4;
      *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
      return;
    }
    if (piVar3 == (int *)0x0) {
LAB_0051438d:
      iVar2 = *piVar5;
      if ((iVar2 != 0) &&
         (iVar4 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar4, iVar4 == 0)) {
        FUN_00401e00();
      }
    }
    else {
      iVar2 = *piVar5;
      *piVar3 = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        goto LAB_0051438d;
      }
    }
    piVar5 = piVar5 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}


