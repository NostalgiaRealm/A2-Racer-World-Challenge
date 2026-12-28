
/* ==== FUN_004b7050 @ 004b7050 ==== 
 * signature: undefined FUN_004b7050(void)
 * body: 004b7050-004b70d9
 */

undefined4 * __thiscall FUN_004b7050(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  
  piVar3 = param_2;
  *(char *)param_1 = (char)*param_2;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar6 = *(ushort *)(param_2 + 1);
  if (uVar6 != 0) {
    piVar2 = (int *)((uint)uVar6 * 8);
    puVar4 = (undefined4 *)FUN_0047baf0(piVar2,&param_2);
    if ((puVar4 != (undefined4 *)0x0) && (param_2 != piVar2)) {
      uVar6 = (ushort)((uint)param_2 >> 3);
    }
    *param_1 = puVar4;
    *(ushort *)((int)param_1 + 6) = uVar6;
    puVar5 = (undefined4 *)*piVar3;
    puVar1 = puVar5 + (uint)*(ushort *)(piVar3 + 1) * 2;
    for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
      }
      puVar4 = puVar4 + 2;
    }
    *(short *)(param_1 + 1) = (short)piVar3[1];
  }
  return param_1;
}


