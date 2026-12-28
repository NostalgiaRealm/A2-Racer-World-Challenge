
/* ==== FUN_0057b01a @ 0057b01a ==== 
 * signature: undefined FUN_0057b01a(void)
 * body: 0057b01a-0057b01f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 * __fastcall FUN_0057b01a(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int in_EAX;
  int extraout_ECX;
  undefined4 unaff_EBX;
  undefined1 *puVar3;
  int iVar4;
  undefined4 unaff_EDI;
  
  pcVar1 = *(code **)(param_1 + 0x56);
  puVar3 = (undefined1 *)(in_EAX + -4);
  *(undefined4 *)(in_EAX + -4) = 0x57af82;
  (*pcVar1)();
  *(undefined4 *)(puVar3 + -4) = unaff_EDI;
  *(undefined4 *)(puVar3 + -8) = 0x18;
  *(int *)(puVar3 + 4) = extraout_ECX;
  *(undefined4 *)(puVar3 + -0xc) = 0x57af90;
  puVar2 = (undefined4 *)FUN_00423d90();
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    iVar4 = extraout_ECX;
  }
  else {
    *puVar2 = &PTR_FUN_00618cb0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar3 + -8) = unaff_EBX;
    DAT_00667390 = DAT_00667390 + 1;
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *puVar2 = &PTR_FUN_0061e734;
    *(undefined4 *)(puVar3 + -0x10) = 0x57afc4;
    FUN_005bb8d0();
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *(undefined4 *)(puVar3 + -0x10) = 0x57afd0;
    FUN_005bb8d0();
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *puVar2 = &PTR_FUN_0061e38c;
    puVar2[2] = 0;
    *(undefined4 *)(puVar3 + -0x10) = 0x57afe6;
    FUN_004e1fd0();
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *(undefined4 *)(puVar3 + -0x10) = 0x57afef;
    FUN_005bb910();
    iVar4 = *(int *)(puVar3 + 4);
    *puVar2 = &PTR_FUN_0061ec74;
    *(undefined2 *)(puVar2 + 5) = 0;
  }
  *(undefined4 **)(puVar3 + -8) = puVar2;
  *(undefined4 *)(puVar3 + -0xc) = 0x57b00c;
  FUN_0058f540();
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(iVar4 + 0x14);
  return puVar2;
}


