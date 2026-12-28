
/* ==== FUN_0057e240 @ 0057e240 ==== 
 * signature: undefined FUN_0057e240(void)
 * body: 0057e240-0057e3cb
 */

void __fastcall FUN_0057e240(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0061290c;
  local_4 = param_1;
  do {
    do {
      if ((param_1[0x40] == 0) && (param_1[0x3f] == 0)) {
        uVar5 = 0;
        if (param_1[0x3c] != 0) {
          do {
            FUN_0057e500(&local_4,uVar5);
            if ((local_4 != (undefined4 *)0x0) &&
               (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
              (**(code **)*local_4)(1);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)param_1[0x3c]);
        }
        iVar1 = param_1[0x3a];
        iVar2 = param_1[0x3b];
        param_1[0x39] = &PTR_FUN_00609c54;
        if (iVar1 != 0) {
          iVar6 = 0;
          if (0 < iVar2) {
            do {
              puVar3 = *(undefined4 **)(iVar1 + iVar6 * 4);
              if (puVar3 != (undefined4 *)0x0) {
                piVar4 = puVar3 + 1;
                *piVar4 = *piVar4 + -1;
                if (*piVar4 == 0) {
                  (**(code **)*puVar3)(1);
                }
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar2);
          }
          FUN_00479a20(iVar1,iVar2 * 4);
        }
        *param_1 = &PTR_FUN_0061253c;
        iVar1 = param_1[0x30];
        while (iVar1 != 0) {
          iVar1 = *(int *)(param_1[0x30] + 4);
          FUN_0048baf0(param_1[0x30]);
          param_1[0x30] = iVar1;
        }
        FUN_004f72f0(0);
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        puVar3 = (undefined4 *)param_1[0x2f];
        if (puVar3 != (undefined4 *)0x0) {
          piVar4 = puVar3 + 1;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 == 0) {
            (**(code **)*puVar3)(1);
          }
        }
        *param_1 = &PTR_FUN_0061246c;
        thunk_FUN_00479b20(param_1[2]);
        FUN_004f72f0(0);
        FUN_005b0eb0(0);
        FUN_0048ba30();
        FUN_005b00b0();
        FUN_005883a0();
        return;
      }
      iVar1 = param_1[0x3f];
      FUN_005b0180(iVar1);
      piVar4 = (int *)(iVar1 + 0xf4);
    } while (piVar4 == (int *)0x0);
    do {
      if ((undefined4 *)*piVar4 == param_1) {
        FUN_005b0180(param_1);
        FUN_0057fae0(iVar1);
        break;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  } while( true );
}


