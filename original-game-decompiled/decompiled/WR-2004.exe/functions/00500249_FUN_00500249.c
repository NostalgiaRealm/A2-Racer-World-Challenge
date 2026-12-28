
/* ==== FUN_00500249 @ 00500249 ==== 
 * signature: undefined FUN_00500249(void)
 * body: 00500249-0050024b
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_00500249(int *param_1,byte *param_2)

{
  int *in_EAX;
  char unaff_BL;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 unaff_ESI;
  char *unaff_EDI;
  
  *in_EAX = (int)(param_2 + *in_EAX);
  iRame0004ff9 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX | *param_2);
  iRame0004ffd = iRame0004ff9;
  param_2[iRame0004ff9] = param_2[iRame0004ff9] + unaff_BL;
  *unaff_EDI = *unaff_EDI + (char)((uint)param_2 >> 8);
  uRame0004ff5 = unaff_ESI;
  switch(iRame0004ffd) {
  case 0:
    uRame0004fed = 0;
    uRame0004fe9 = 0xe0004ff1;
    puVar1 = (undefined1 *)0xe0004fe5;
    uRame0004fe5 = 0x500280;
    piRame0004ff1 = param_1;
    (**(code **)(*param_1 + 0x24))();
    *(undefined4 *)(puVar1 + -4) = 0x500287;
    FUN_004fff00();
    return;
  case 1:
    uRame0004fed = 1;
    uRame0004fe9 = 0xe0004ff1;
    puVar2 = (undefined1 *)0xe0004fe5;
    uRame0004fe5 = 0x500298;
    piRame0004ff1 = param_1;
    (**(code **)(*param_1 + 0x28))();
    *(undefined4 *)(puVar2 + -4) = 0x50029f;
    FUN_004fff00();
    return;
  case 2:
    uRame0004fed = 2;
    uRame0004fe9 = 0xe0004ff1;
    puVar3 = (undefined1 *)0xe0004fe5;
    uRame0004fe5 = 0x5002b0;
    piRame0004ff1 = param_1;
    (**(code **)(*param_1 + 0x2c))();
    *(undefined4 *)(puVar3 + -4) = 0x5002b7;
    FUN_004fff00();
    return;
  case 3:
    uRame0004fed = 3;
    uRame0004fe9 = 0xe0004ff1;
    puVar4 = (undefined1 *)0xe0004fe5;
    uRame0004fe5 = 0x5002c8;
    piRame0004ff1 = param_1;
    (**(code **)(*param_1 + 0x30))();
    *(undefined4 *)(puVar4 + -4) = 0x5002cf;
    FUN_004fff00();
    return;
  case 4:
    uRame0004fed = 4;
    uRame0004fe9 = 0xe0004ff1;
    puVar5 = (undefined1 *)0xe0004fe5;
    uRame0004fe5 = 0x5002e0;
    piRame0004ff1 = param_1;
    (**(code **)(*param_1 + 0x34))();
    *(undefined4 *)(puVar5 + -4) = 0x5002e7;
    FUN_004fff00();
  }
  return;
}


