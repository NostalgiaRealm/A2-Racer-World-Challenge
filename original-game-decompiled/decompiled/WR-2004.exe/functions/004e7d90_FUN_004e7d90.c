
/* ==== FUN_004e7d90 @ 004e7d90 ==== 
 * signature: undefined FUN_004e7d90(void)
 * body: 004e7d90-004e7ec7
 */

void FUN_004e7d90(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_8;
  undefined4 *local_4;
  
  FUN_00479110(&param_2);
  if (*(short *)(param_2 + 2) != 0) {
    FUN_004f5cd0(&local_8,param_1,&param_2);
    puVar3 = local_4;
    FUN_00489d70(&param_1,local_4,s_Effect_00638620,s_EffectName_006386c0,&DAT_00654ebc);
    iVar4 = __strcmpi((char *)(param_1 + 6),(char *)(local_8 + 6));
    FUN_00475e70();
    if (iVar4 == 0) {
      puVar5 = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
LAB_004e7e1d:
        FUN_004e7d00(puVar5);
      }
    }
    else {
      uVar6 = 0;
      if (puVar3[0x3c] != 0) {
        do {
          piVar1 = *(int **)(puVar3[0x3a] + uVar6 * 4);
          if (piVar1 != (int *)0x0) {
            for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[1]) {
              if (puVar5 == &DAT_00658890) {
                bVar2 = 1;
                goto LAB_004e7e98;
              }
            }
            bVar2 = 0;
LAB_004e7e98:
            if (((-(uint)bVar2 & (uint)piVar1) != 0) &&
               (puVar5 = (undefined4 *)FUN_004f5df0(-(uint)bVar2 & (uint)piVar1),
               puVar5 != (undefined4 *)0x0)) goto LAB_004e7e1d;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)puVar3[0x3c]);
      }
    }
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar4 = local_4[1], local_4[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      (**(code **)*local_4)(1);
    }
    FUN_00475e70();
  }
  FUN_00475e70();
  return;
}


