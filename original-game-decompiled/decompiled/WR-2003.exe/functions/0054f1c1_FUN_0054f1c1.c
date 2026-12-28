
/* ==== FUN_0054f1c1 @ 0054f1c1 ==== 
 * signature: undefined FUN_0054f1c1(void)
 * body: 0054f1c1-0054f1cf
 */

void __thiscall FUN_0054f1c1(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *in_EAX;
  undefined4 unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar4;
  
  iVar4 = unaff_EDI + 1;
  LOCK();
  in_EAX[param_1] = (char)((uint)unaff_EBX >> 8);
  UNLOCK();
  *in_EAX = *in_EAX + (char)in_EAX;
  *in_EAX = *in_EAX + (char)in_EAX;
  *(char *)(unaff_ESI + -0x3e) = *(char *)(unaff_ESI + -0x3e) + (char)unaff_EBX;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if (param_2 != param_4) {
      iVar1 = *param_2;
      if ((iVar1 == 0) || (*(int *)(iVar1 + 8) == 0)) {
        puVar2 = (undefined4 *)*param_4;
        if ((puVar2 != (undefined4 *)0x0) &&
           ((iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0 &&
            (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)))) {
          (**(code **)*puVar2)(1);
        }
        *param_4 = 0;
      }
      else {
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        puVar2 = (undefined4 *)*param_4;
        if (((puVar2 != (undefined4 *)0x0) &&
            (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
           (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1,iVar4);
        }
        *param_4 = iVar1;
      }
    }
    param_4 = param_4 + 1;
  }
  return;
}


