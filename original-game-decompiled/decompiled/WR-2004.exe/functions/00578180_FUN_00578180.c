
/* ==== FUN_00578180 @ 00578180 ==== 
 * signature: undefined FUN_00578180(void)
 * body: 00578180-005782e5
 */

undefined4 * __thiscall FUN_00578180(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *local_4;
  
  param_1[0x49] = &PTR_FUN_00609b30;
  local_4 = param_1;
  if (param_1[0x4a] != 0) {
    FUN_00479a20(param_1[0x4a],param_1[0x4b] << 2);
  }
  *param_1 = &PTR_FUN_0061290c;
  do {
    do {
      if ((param_1[0x40] == 0) && (param_1[0x3f] == 0)) {
        uVar4 = 0;
        if (param_1[0x3c] != 0) {
          do {
            FUN_0057e500(&local_4,uVar4);
            if ((local_4 != (undefined4 *)0x0) &&
               (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
              (**(code **)*local_4)(1);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)param_1[0x3c]);
        }
        iVar1 = param_1[0x3a];
        iVar2 = param_1[0x3b];
        param_1[0x39] = &PTR_FUN_00609c54;
        if (iVar1 != 0) {
          iVar5 = 0;
          if (0 < iVar2) {
            do {
              if (*(int *)(iVar1 + iVar5 * 4) != 0) {
                FUN_00401960();
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar2);
          }
          FUN_00479a20(iVar1,iVar2 * 4);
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
      iVar1 = param_1[0x3f];
      FUN_005b0180(iVar1);
      piVar3 = (int *)(iVar1 + 0xf4);
    } while (piVar3 == (int *)0x0);
    do {
      if ((undefined4 *)*piVar3 == param_1) {
        FUN_005b0180(param_1);
        FUN_0057fae0(iVar1);
        break;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
  } while( true );
}


