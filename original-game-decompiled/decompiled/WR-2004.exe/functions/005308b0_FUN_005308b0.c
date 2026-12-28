
/* ==== FUN_005308b0 @ 005308b0 ==== 
 * signature: undefined FUN_005308b0(void)
 * body: 005308b0-00530976
 */

undefined4 FUN_005308b0(void)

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
  
  FUN_0048b790();
  uVar3 = extraout_var;
  iVar2 = FUN_00537f40();
  if (iVar2 == 0x3ed) {
    iVar2 = FUN_00536a40(0x3ed,uVar3);
    if (iVar2 != 1) {
      uVar3 = extraout_ECX;
      FUN_004af780(0);
      uVar6 = 0;
      pcVar5 = s_Start_0063e718;
      puVar4 = local_c;
      FUN_0040f290(puVar4,s_Start_0063e718,0,uVar3);
      uVar3 = FUN_004ad5a0(puVar4,pcVar5,uVar6,uVar3);
      FUN_00472b80(uVar3);
      FUN_0049a1e0();
      cVar1 = FUN_005381e0();
      if (cVar1 != '\0') {
        uVar3 = 0;
        FUN_00538910(0);
        FUN_004aedb0(uVar3);
      }
      FUN_00534ae0(1);
      FUN_004024a0(0x43960000);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


