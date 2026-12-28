
/* ==== FUN_00504650 @ 00504650 ==== 
 * signature: undefined FUN_00504650(void)
 * body: 00504650-005046ec
 */

int * __thiscall FUN_00504650(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  
  piVar3 = param_2;
  if (param_2 != param_1) {
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *param_1 = 0;
    uVar6 = *(ushort *)(piVar3 + 1);
    if (uVar6 != 0) {
      piVar2 = (int *)((uint)uVar6 * 4);
      puVar4 = (undefined4 *)FUN_00479990(piVar2,&param_2);
      if ((puVar4 != (undefined4 *)0x0) && (param_2 != piVar2)) {
        uVar6 = (ushort)((uint)param_2 >> 2);
      }
      *param_1 = (int)puVar4;
      *(ushort *)((int)param_1 + 6) = uVar6;
      puVar5 = (undefined4 *)*piVar3;
      puVar1 = puVar5 + *(ushort *)(piVar3 + 1);
      for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar5;
        }
        puVar4 = puVar4 + 1;
      }
      *(short *)(param_1 + 1) = (short)piVar3[1];
    }
  }
  return param_1;
}


