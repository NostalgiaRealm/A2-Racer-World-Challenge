
/* ==== FUN_005921e0 @ 005921e0 ==== 
 * signature: undefined FUN_005921e0(void)
 * body: 005921e0-00592335
 */

undefined4 * __thiscall FUN_005921e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_0061350c;
  puVar1 = (undefined4 *)param_1[0x47];
  puStack_4 = param_1;
  if (puVar1 != (undefined4 *)0x0) {
    piVar4 = puVar1 + 1;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  *param_1 = &PTR_FUN_0061290c;
  do {
    do {
      if ((param_1[0x40] == 0) && (param_1[0x3f] == 0)) {
        uVar5 = 0;
        if (param_1[0x3c] != 0) {
          do {
            FUN_0057e500(&puStack_4,uVar5);
            if ((puStack_4 != (undefined4 *)0x0) &&
               (iVar2 = puStack_4[1], puStack_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
              (**(code **)*puStack_4)(1);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)param_1[0x3c]);
        }
        iVar2 = param_1[0x3a];
        iVar3 = param_1[0x3b];
        param_1[0x39] = &PTR_FUN_00609c54;
        if (iVar2 != 0) {
          iVar6 = 0;
          if (0 < iVar3) {
            do {
              if (*(int *)(iVar2 + iVar6 * 4) != 0) {
                FUN_00401960();
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar3);
          }
          FUN_00479a20(iVar2,iVar3 * 4);
        }
        *param_1 = &PTR_FUN_0061253c;
        FUN_00472b20();
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        FUN_0041b310();
        FUN_00588870();
        if ((param_2 & 1) != 0) {
          thunk_FUN_00479b20(param_1);
        }
        return param_1;
      }
      iVar2 = param_1[0x3f];
      FUN_005b0180(iVar2);
      piVar4 = (int *)(iVar2 + 0xf4);
    } while (piVar4 == (int *)0x0);
    do {
      if ((undefined4 *)*piVar4 == param_1) {
        FUN_005b0180(param_1);
        FUN_0057fae0(iVar2);
        break;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  } while( true );
}


