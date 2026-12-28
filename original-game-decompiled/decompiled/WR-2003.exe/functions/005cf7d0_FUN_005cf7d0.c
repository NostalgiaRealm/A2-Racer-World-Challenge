
/* ==== FUN_005cf7d0 @ 005cf7d0 ==== 
 * signature: undefined FUN_005cf7d0(void)
 * body: 005cf7d0-005cf8a1
 */

uint __thiscall FUN_005cf7d0(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *in_EAX;
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  
  if (((param_2 != 0) &&
      (in_EAX = (undefined1 *)CONCAT31((int3)((uint)in_EAX >> 8),*(char *)(param_2 + 0xe4)),
      *(char *)(param_2 + 0xe4) != '\0')) &&
     (in_EAX = (undefined1 *)0x0, *(int *)(param_2 + 0x160) != 0)) {
    in_EAX = (undefined1 *)0x0;
    if (*(undefined1 **)(param_1 + 0x610) != (undefined1 *)0x0) {
      piVar2 = (int *)(param_1 + 0x5f0);
      do {
        if (*(int *)(*piVar2 + 100) == param_2) {
          if (*(int *)(param_2 + 0x170) == 1) {
            *param_4 = 1;
          }
          if (*(char *)(param_2 + 0x174) == '\0') goto LAB_005cf89a;
          if ((undefined1 *)(*(int *)(param_1 + 0x610) + -1) <= in_EAX) goto LAB_005cf893;
          in_EAX = *(undefined1 **)(param_1 + 0x5f4 + (int)in_EAX * 4);
          if (*(int *)(param_2 + 0xfc) == 0) {
            uVar3 = 0;
            puVar1 = (undefined1 *)(param_1 + 0x10e0);
            while (puVar1 != in_EAX) {
              uVar3 = uVar3 + 1;
              puVar1 = puVar1 + 0x6c;
              if (7 < uVar3) {
                *param_3 = 1;
                return (uint)param_3 & 0xffffff00;
              }
            }
            goto LAB_005cf89a;
          }
          uVar3 = 0;
          puVar1 = (undefined1 *)(param_1 + 0x17a4);
          goto LAB_005cf886;
        }
        in_EAX = in_EAX + 1;
        piVar2 = piVar2 + 1;
      } while (in_EAX < *(undefined1 **)(param_1 + 0x610));
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  goto LAB_005cf89a;
  while( true ) {
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 0x6c;
    if (7 < uVar3) break;
LAB_005cf886:
    if (puVar1 == in_EAX) goto LAB_005cf89a;
  }
LAB_005cf893:
  *param_3 = 1;
  in_EAX = param_3;
LAB_005cf89a:
  return (uint)in_EAX & 0xffffff00;
}


