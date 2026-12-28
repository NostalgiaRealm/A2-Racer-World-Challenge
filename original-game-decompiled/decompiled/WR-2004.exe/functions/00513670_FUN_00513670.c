
/* ==== FUN_00513670 @ 00513670 ==== 
 * signature: undefined FUN_00513670(void)
 * body: 00513670-00513765
 */

void __thiscall FUN_00513670(int param_1,float param_2)

{
  char cVar1;
  char cVar2;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    return;
  }
  if (*(char *)(param_1 + 0x91) == '\0') goto LAB_00513726;
  cVar2 = '\x01';
  if (*(float *)(param_1 + 0x94) != -1.0) {
    if (*(float *)(param_1 + 0x98) == -1.0) {
      *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
      *(float *)(param_1 + 0x98) = param_2 + *(float *)(param_1 + 0x94);
    }
    else {
      if (param_2 <= *(float *)(param_1 + 0x98)) {
        cVar1 = '\x01';
        if (0.0 < *(float *)(param_1 + 0x94)) {
          *(float *)(param_1 + 0x9c) =
               (*(float *)(param_1 + 0x98) - param_2) / *(float *)(param_1 + 0x94);
          goto LAB_005136e8;
        }
      }
      else {
        cVar1 = '\0';
      }
      cVar2 = cVar1;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
LAB_005136e8:
  *(char *)(param_1 + 0xa0) = cVar2;
  if (cVar2 == '\0') {
    *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
    *(undefined1 *)(param_1 + 0xa0) = 1;
    *(undefined1 *)(param_1 + 0x90) = 0;
    *(undefined1 *)(param_1 + 0x91) = 0;
  }
LAB_00513726:
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(param_2,1);
  return;
}


