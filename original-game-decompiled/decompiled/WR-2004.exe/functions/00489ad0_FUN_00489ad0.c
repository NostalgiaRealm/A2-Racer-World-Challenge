
/* ==== FUN_00489ad0 @ 00489ad0 ==== 
 * signature: undefined FUN_00489ad0(void)
 * body: 00489ad0-00489c19
 */

undefined4 FUN_00489ad0(int *param_1,int *param_2,int *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *local_44;
  
  FUN_005951d0();
  DAT_00658b14 = 0;
  DAT_00658b80 = 0;
  cVar3 = FUN_00595e30(*param_1 + 6);
  if (cVar3 != '\0') {
    iVar1 = *param_3;
    uVar4 = *local_44;
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      cVar3 = FUN_004079d0(&DAT_00658480);
      uVar4 = -(uint)(cVar3 != '\0') & uVar4;
    }
    piVar5 = (int *)FUN_00489f30(uVar4,iVar1 + 6,0);
    if (piVar5 != (int *)0x0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar5 + 4))();
      do {
        if (puVar6 == (undefined4 *)0x0) {
          bVar2 = 0;
LAB_00489b94:
          uVar4 = -(uint)bVar2 & (uint)piVar5;
          if (uVar4 != 0) {
            *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
          }
          puVar6 = (undefined4 *)*param_4;
          if (puVar6 != (undefined4 *)0x0) {
            piVar5 = puVar6 + 1;
            *piVar5 = *piVar5 + -1;
            if (*piVar5 == 0) {
              (**(code **)*puVar6)(1);
            }
          }
          *param_4 = uVar4;
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 0x9c))(uVar4,0);
          }
          FUN_00566ed0();
          FUN_00566b50();
          FUN_005668b0(0,1);
          FUN_00595310();
          if (param_2 != (int *)0x0) {
            piVar5 = param_2 + 1;
            *piVar5 = *piVar5 + -1;
            if (*piVar5 == 0) {
              (**(code **)*param_2)(1);
            }
          }
          return 1;
        }
        if (puVar6 == &DAT_00658890) {
          bVar2 = 1;
          goto LAB_00489b94;
        }
        puVar6 = (undefined4 *)puVar6[1];
      } while( true );
    }
  }
  FUN_00595310();
  if (param_2 != (int *)0x0) {
    piVar5 = param_2 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return 0;
}


