
/* ==== FUN_0040d240 @ 0040d240 ==== 
 * signature: undefined FUN_0040d240(void)
 * body: 0040d240-0040d375
 */

int FUN_0040d240(int *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_f0;
  undefined1 local_ec [36];
  undefined1 local_c8 [200];
  
  FUN_0048bb40(&local_f0,param_2);
  if (*(short *)(local_f0 + 2) != 0) {
    uVar3 = FUN_0056b990(local_c8,200);
    FUN_00477f50(uVar3);
    FUN_00478c00(local_ec,&local_f0);
    FUN_004780a0();
    iVar4 = FUN_004797f0(*param_1 + 6);
    if (iVar4 != 0) {
      FUN_00478ca0();
      FUN_004780a0();
      return param_2;
    }
    FUN_00478ca0();
  }
  uVar6 = 0;
  if (*(int *)(param_2 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar6 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)puVar5[1]) {
          if (puVar5 == &DAT_00666f00) {
            bVar2 = 1;
            goto LAB_0040d317;
          }
        }
        bVar2 = 0;
LAB_0040d317:
        if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
           (iVar4 = FUN_0040d240(param_1,-(uint)bVar2 & (uint)piVar1), iVar4 != 0)) {
          FUN_004780a0();
          return iVar4;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_2 + 0xf0));
  }
  FUN_004780a0();
  return 0;
}


