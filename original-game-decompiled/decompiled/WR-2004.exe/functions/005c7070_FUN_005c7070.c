
/* ==== FUN_005c7070 @ 005c7070 ==== 
 * signature: undefined FUN_005c7070(void)
 * body: 005c7070-005c70cb
 */

void __thiscall FUN_005c7070(int *param_1,float param_2)

{
  int iVar1;
  
  if ((float)param_1[0x1c3] != param_2) {
    param_1[0x1c3] = (int)param_2;
    FUN_00429ae0(param_1 + 1);
    iVar1 = 0;
    if (0 < (short)param_1[6]) {
      do {
        (**(code **)(*param_1 + 4))(iVar1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (short)param_1[6]);
    }
  }
  return;
}


