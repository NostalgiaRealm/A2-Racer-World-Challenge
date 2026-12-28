
/* ==== FUN_0040b6ac @ 0040b6ac ==== 
 * signature: char * __register FUN_0040b6ac(byte * param_1, char param_2)
 * body: 0040b6ac-0040b6d3
 */

char * FUN_0040b6ac(byte *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = FUN_0040b6d4(param_1,param_2);
  pcVar3 = pcVar2;
  if (param_2 != '\0') {
    while (pcVar1 = pcVar3, pcVar1 != (char *)0x0) {
      pcVar3 = FUN_0040b6d4((byte *)(pcVar1 + 1),param_2);
      pcVar2 = pcVar1;
    }
  }
  return pcVar2;
}


