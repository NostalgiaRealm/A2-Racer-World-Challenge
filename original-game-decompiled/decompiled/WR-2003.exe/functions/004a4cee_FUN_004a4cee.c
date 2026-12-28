
/* ==== FUN_004a4cee @ 004a4cee ==== 
 * signature: undefined FUN_004a4cee(void)
 * body: 004a4cee-004a4cef
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 __fastcall FUN_004a4cee(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined6 uVar2;
  int in_EAX;
  int iVar3;
  char *unaff_EBX;
  undefined4 *unaff_EBP;
  
  uVar2 = *(undefined6 *)(in_EAX + 0x4a);
  iVar3 = (int)uVar2;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_2 >> 8);
  *(char *)(iVar3 + 0x30004a4a) = *(char *)(iVar3 + 0x30004a4a) + (char)uVar2;
  unaff_EBX[-0x74f7dbbc] = unaff_EBX[-0x74f7dbbc] + (char)(int *)(iVar3 + -1);
  if ((((char)in_EAX != -0x79) && (*(int *)(iVar3 + 0x27) != 0)) &&
     (*(char *)(*(int *)(iVar3 + 0x27) + 0x41) != '\0')) {
    iVar3 = *(int *)(iVar3 + -1);
    *unaff_EBP = unaff_EBP[2];
    pcVar1 = *(code **)(iVar3 + 0x28);
    unaff_EBP[-1] = 0x4a4d23;
    (*pcVar1)();
  }
  return 0;
}


