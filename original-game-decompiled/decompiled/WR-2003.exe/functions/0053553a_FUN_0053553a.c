
/* ==== FUN_0053553a @ 0053553a ==== 
 * signature: undefined FUN_0053553a(void)
 * body: 0053553a-00535600
 */

undefined4 FUN_0053553a(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 extraout_var;
  undefined1 local_c [8];
  
  FUN_004e1fc0();
  uVar3 = extraout_var;
  iVar2 = FUN_0053a790();
  if (iVar2 == 0x3ed) {
    iVar2 = FUN_00538ee0(0x3ed,uVar3);
    if (iVar2 != 1) {
      uVar3 = extraout_ECX;
      FUN_004b23a0(0);
      uVar6 = 0;
      pcVar5 = s_Start_0064cc8c;
      puVar4 = local_c;
      FUN_0040f4b0(puVar4,s_Start_0064cc8c,0,uVar3);
      uVar3 = FUN_004b00e0(puVar4,pcVar5,uVar6,uVar3);
      FUN_004c3da0(uVar3);
      FUN_004af240();
      cVar1 = FUN_0053d3d0();
      if (cVar1 != '\0') {
        uVar3 = 0;
        FUN_0053d5f0(0);
        FUN_004b1940(uVar3);
      }
      FUN_00539890(1);
      FUN_004024e0(0x43960000);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


