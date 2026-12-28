
/* ==== FUN_004c0f90 @ 004c0f90 ==== 
 * signature: undefined FUN_004c0f90(void)
 * body: 004c0f90-004c1026
 */

undefined4 * __thiscall FUN_004c0f90(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)param_1[0x39];
  *param_1 = &PTR_FUN_00618e8c;
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    if ((short)piVar2[1] != 0) {
      do {
        puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        piVar2 = (int *)param_1[0x39];
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(piVar2 + 1));
    }
    puVar1 = (undefined4 *)param_1[0x39];
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0047bb80(*puVar1,(uint)*(ushort *)((int)puVar1 + 6) << 2);
      *(undefined2 *)(puVar1 + 1) = 0;
      *(undefined2 *)((int)puVar1 + 6) = 0;
      *puVar1 = 0;
      FUN_00423dd0(puVar1);
    }
  }
  FUN_0056bd80();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


