
/* ==== FUN_005fac20 @ 005fac20 ==== 
 * signature: undefined FUN_005fac20(void)
 * body: 005fac20-005fada5
 */

void FUN_005fac20(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 1;
  if (param_1 != 0) {
    if (param_3 != 0) {
      FUN_005592e1(param_1,&DAT_006430d8);
    }
    local_14 = FUN_005e0780(param_2);
    uVar3 = FUN_005dc790(local_14);
    local_1c = FUN_005dc7f0(uVar3);
    if (local_14 != 0) {
      piVar4 = (int *)(local_14 + 4);
      iVar1 = *(int *)(local_14 + 4);
      while (iVar1 != 0) {
        piVar4 = piVar4 + 1;
        DAT_006680c8 = DAT_006680c8 + 1;
        FUN_005efe50(*(undefined4 *)(iVar1 + 8),param_2,&local_10);
        uVar3 = FUN_005f1430(*(undefined4 *)(iVar1 + 8),param_2,local_10,local_c);
        FUN_005dbc20(&local_1c,uVar3);
        iVar1 = *piVar4;
      }
    }
    FUN_005592e1(param_1,s_Polygon___0065f82c);
    if (local_1c != 0) {
      puVar5 = (undefined4 *)(local_1c + 4);
      puVar2 = *(undefined4 **)(local_1c + 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = puVar5 + 1;
        if (local_18 == 0) {
          FUN_005592e1(param_1,&DAT_006430d8);
        }
        else {
          local_18 = 0;
        }
        FUN_005592e1(param_1,s___16_8f___16_8f___16_8f__0065f810,*puVar2,puVar2[1],puVar2[2],
                     puVar2[3],puVar2[4],puVar2[5]);
        puVar2 = (undefined4 *)*puVar5;
      }
      if (local_1c != 0) {
        piVar4 = (int *)(local_1c + 4);
        iVar1 = *piVar4;
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          FUN_005e71c0(iVar1,DAT_00667d5c);
          iVar1 = *piVar4;
        }
      }
    }
    FUN_005dc8c0(&local_1c);
    FUN_005dc8c0(&local_14);
    FUN_005592e1(param_1,&DAT_0065f80c);
  }
  return;
}


