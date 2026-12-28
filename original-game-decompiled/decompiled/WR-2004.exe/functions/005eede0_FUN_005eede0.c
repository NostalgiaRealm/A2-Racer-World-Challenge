
/* ==== FUN_005eede0 @ 005eede0 ==== 
 * signature: undefined FUN_005eede0(void)
 * body: 005eede0-005eef54
 */

void FUN_005eede0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 1;
  if (param_1 != 0) {
    if (param_3 != 0) {
      FUN_00553791(param_1,&DAT_00634dc4);
    }
    local_14 = FUN_005d4dc0(param_2);
    uVar3 = FUN_005d0e40(local_14);
    local_1c = FUN_005d0ea0(uVar3);
    if (local_14 != 0) {
      piVar5 = (int *)(local_14 + 4);
      iVar1 = *(int *)(local_14 + 4);
      while (iVar1 != 0) {
        piVar5 = piVar5 + 1;
        DAT_00659a10 = DAT_00659a10 + 1;
        FUN_005e4320(*(undefined4 *)(iVar1 + 8),param_2,&local_10);
        uVar3 = FUN_005e5860(*(undefined4 *)(iVar1 + 8),param_2,local_10,local_c);
        FUN_005d02c0(&local_1c,uVar3);
        iVar1 = *piVar5;
      }
    }
    FUN_00553791(param_1,s_Polygon___006512ec);
    if (local_1c != 0) {
      puVar4 = (undefined4 *)(local_1c + 4);
      puVar2 = *(undefined4 **)(local_1c + 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar4 = puVar4 + 1;
        if (local_18 == 0) {
          FUN_00553791(param_1,&DAT_00634dc4);
        }
        else {
          local_18 = 0;
        }
        FUN_00553791(param_1,s___16_8f___16_8f___16_8f__006512d0,*puVar2,puVar2[1],puVar2[2],
                     puVar2[3],puVar2[4],puVar2[5]);
        puVar2 = (undefined4 *)*puVar4;
      }
      if (local_1c != 0) {
        piVar5 = (int *)(local_1c + 4);
        iVar1 = *piVar5;
        while (iVar1 != 0) {
          piVar5 = piVar5 + 1;
          FUN_005db770(iVar1,DAT_006596a4);
          iVar1 = *piVar5;
        }
      }
    }
    FUN_005d0f70(&local_1c);
    FUN_005d0f70(&local_14);
    FUN_00553791(param_1,&DAT_006512cc);
  }
  return;
}


