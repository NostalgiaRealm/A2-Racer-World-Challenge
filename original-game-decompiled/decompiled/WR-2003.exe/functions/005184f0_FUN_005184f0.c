
/* ==== FUN_005184f0 @ 005184f0 ==== 
 * signature: undefined FUN_005184f0(void)
 * body: 005184f0-005185e9
 */

void __thiscall FUN_005184f0(int param_1,float param_2)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x90) != '\0') {
    if (*(char *)(param_1 + 0x91) != '\0') {
      cVar1 = '\x01';
      if (*(float *)(param_1 + 0x94) != -1.0) {
        if (*(float *)(param_1 + 0x98) == -1.0) {
          *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
          *(float *)(param_1 + 0x98) = param_2 + *(float *)(param_1 + 0x94);
        }
        else if (param_2 <= *(float *)(param_1 + 0x98)) {
          if (*(float *)(param_1 + 0x94) <= 0.0) {
            *(undefined4 *)(param_1 + 0x9c) = 0;
          }
          else {
            *(float *)(param_1 + 0x9c) =
                 (*(float *)(param_1 + 0x98) - param_2) / *(float *)(param_1 + 0x94);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x9c) = 0;
          cVar1 = '\0';
        }
      }
      *(char *)(param_1 + 0xa0) = cVar1;
      if (cVar1 == '\0') {
        *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
        *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
        *(undefined1 *)(param_1 + 0xa0) = 1;
        *(undefined1 *)(param_1 + 0x90) = 0;
        *(undefined1 *)(param_1 + 0x91) = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(param_2,1);
  }
  return;
}


